// 功能：实现 ProcessStream：解析输入并执行相应处理流程；调用 webrtc::AudioProcessingImpl::ProcessStream、CriticalSectionScoped::CriticalSectionScoped、AudioBuffer::DeinterleaveFrom、AudioBuffer::Mix、stream_data_changed，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ProcessStream
// 地址：0x386f2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::ProcessStream(webrtc::AudioFrame*) */

int __thiscall
webrtc::AudioProcessingImpl::ProcessStream(AudioProcessingImpl *this,AudioFrame *param_1)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  CriticalSectionScoped aCStack_2c [8];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_2c,*(CriticalSectionWrapper **)(this + 0x30))
  ;
  if (param_1 == (AudioFrame *)0x0) {
    iVar2 = -5;
  }
  else if (*(int *)(param_1 + 0x1e10) == *(int *)(this + 0x3c)) {
    if ((uint)(byte)param_1[0x1e14] == *(uint *)(this + 0x54)) {
      if ((uint)*(ushort *)(param_1 + 0x1e0c) == *(uint *)(this + 0x44)) {
        AudioBuffer::DeinterleaveFrom(*(AudioFrame **)(this + 0x38));
        if (*(int *)(this + 0x58) < *(int *)(this + 0x54)) {
          AudioBuffer::Mix(*(int *)(this + 0x38));
          param_1[0x1e14] = SUB41(*(undefined4 *)(this + 0x58),0);
        }
        bVar1 = (bool)stream_data_changed(this);
        iVar2 = analysis_needed(this,bVar1);
        if (iVar2 != 0) {
          for (iVar2 = 0; iVar2 < *(int *)(this + 0x58); iVar2 = iVar2 + 1) {
            psVar3 = (short *)AudioBuffer::data(*(AudioBuffer **)(this + 0x38),iVar2);
            psVar4 = (short *)AudioBuffer::low_pass_split_data(*(AudioBuffer **)(this + 0x38),iVar2)
            ;
            psVar5 = (short *)AudioBuffer::high_pass_split_data
                                        (*(AudioBuffer **)(this + 0x38),iVar2);
            piVar6 = (int *)AudioBuffer::analysis_filter_state1
                                      (*(AudioBuffer **)(this + 0x38),iVar2);
            piVar7 = (int *)AudioBuffer::analysis_filter_state2
                                      (*(AudioBuffer **)(this + 0x38),iVar2);
            SplittingFilterAnalysis(psVar3,psVar4,psVar5,piVar6,piVar7);
          }
        }
        iVar2 = HighPassFilterImpl::ProcessCaptureAudio
                          (*(HighPassFilterImpl **)(this + 0x14),*(AudioBuffer **)(this + 0x38));
        if (((iVar2 == 0) &&
            (iVar2 = GainControlImpl::AnalyzeCaptureAudio
                               (*(GainControlImpl **)(this + 0x10),*(AudioBuffer **)(this + 0x38)),
            iVar2 == 0)) &&
           (iVar2 = EchoCancellationImpl::ProcessCaptureAudio
                              (*(EchoCancellationImpl **)(this + 8),*(AudioBuffer **)(this + 0x38)),
           iVar2 == 0)) {
          iVar2 = (**(code **)(**(int **)(this + 0xc) + 4))();
          if ((iVar2 != 0) && (iVar2 = (**(code **)(**(int **)(this + 0x1c) + 4))(), iVar2 != 0)) {
            AudioBuffer::CopyLowPassToReference(*(AudioBuffer **)(this + 0x38));
          }
          iVar2 = NoiseSuppressionImpl::ProcessCaptureAudio
                            (*(NoiseSuppressionImpl **)(this + 0x1c),*(AudioBuffer **)(this + 0x38))
          ;
          if (((iVar2 == 0) &&
              (iVar2 = EchoControlMobileImpl::ProcessCaptureAudio
                                 (*(EchoControlMobileImpl **)(this + 0xc),
                                  *(AudioBuffer **)(this + 0x38)), iVar2 == 0)) &&
             ((iVar2 = VoiceDetectionImpl::ProcessCaptureAudio
                                 (*(VoiceDetectionImpl **)(this + 0x20),
                                  *(AudioBuffer **)(this + 0x38)), iVar2 == 0 &&
              (iVar2 = GainControlImpl::ProcessCaptureAudio
                                 (*(GainControlImpl **)(this + 0x10),*(AudioBuffer **)(this + 0x38))
              , iVar2 == 0)))) {
            iVar8 = synthesis_needed(this,bVar1);
            iVar2 = 0;
            if (iVar8 != 0) {
              for (; iVar2 < *(int *)(this + 0x58); iVar2 = iVar2 + 1) {
                psVar3 = (short *)AudioBuffer::low_pass_split_data
                                            (*(AudioBuffer **)(this + 0x38),iVar2);
                psVar4 = (short *)AudioBuffer::high_pass_split_data
                                            (*(AudioBuffer **)(this + 0x38),iVar2);
                psVar5 = (short *)AudioBuffer::data(*(AudioBuffer **)(this + 0x38),iVar2);
                piVar6 = (int *)AudioBuffer::synthesis_filter_state1
                                          (*(AudioBuffer **)(this + 0x38),iVar2);
                piVar7 = (int *)AudioBuffer::synthesis_filter_state2
                                          (*(AudioBuffer **)(this + 0x38),iVar2);
                SplittingFilterSynthesis(psVar3,psVar4,psVar5,piVar6,piVar7);
              }
            }
            iVar2 = LevelEstimatorImpl::ProcessStream
                              (*(LevelEstimatorImpl **)(this + 0x18),*(AudioBuffer **)(this + 0x38))
            ;
            if (iVar2 == 0) {
              AudioBuffer::InterleaveTo(*(AudioBuffer **)(this + 0x38),param_1,bVar1);
              this[0x4c] = (AudioProcessingImpl)0x0;
            }
          }
        }
      }
      else {
        iVar2 = -8;
      }
    }
    else {
      iVar2 = -9;
    }
  }
  else {
    iVar2 = -7;
  }
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_2c);
  return iVar2;
}
