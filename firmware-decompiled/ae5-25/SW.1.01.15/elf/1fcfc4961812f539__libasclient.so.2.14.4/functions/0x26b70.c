// 功能：ClientSourceSetting：设置 MainAudioSpeakerTestPattern。
// 名称：setMainAudioSpeakerTestPattern
// 地址：0x26b70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setMainAudioSpeakerTestPattern(audio::audio_channel_idx_e, int) */

undefined4 __thiscall
ClientSourceSetting::setMainAudioSpeakerTestPattern
          (ClientSourceSetting *this,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 - 1U < 47999) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x13,param_2,param_3,false);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp",
               "setMainAudioSpeakerTestPattern",0x2a4," invalid frequency(%d)\n",param_3);
    uVar1 = 0xfffff448;
  }
  return uVar1;
}
