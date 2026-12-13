// 功能：ClientSourceSetting：设置 MainAudioSpeakerTestPattern。
// 名称：setMainAudioSpeakerTestPattern
// 地址：0x26200
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setMainAudioSpeakerTestPattern(audio::audio_channel_idx_e,
   audio::audio_speaker_test_pattern_e) */

void __thiscall
ClientSourceSetting::setMainAudioSpeakerTestPattern
          (ClientSourceSetting *this,int param_2,int param_3)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x12,param_2,param_3,false);
  return;
}
