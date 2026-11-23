#pragma once

#ifndef BEAMTIMING_H
#define BEAMTIMING_H

#include "TRandom3.h"

#define USE_ONE_BUNCH

#ifdef USE_ONE_BUNCH
const int kNBunches = 1;
#else
const int kNBunches = 8;
#endif
const double kBunchInterval = 560.;  // ns
const double kBunchWidth = 50.;   // ns (FWHM)
const double kBunchSigma = kBunchWidth/2.355;

class BeamTiming
{
    public:
        BeamTiming(int seed=5879);
        virtual ~BeamTiming();

        void DrawInteractionTime(float&, int&);
        
    private:
        TRandom3 *fRnd;
};

#endif
