// 功能：ClientMixerSetting：设置 HwAlternativeAudioMixerWithMain。
// 名称：setHwAlternativeAudioMixerWithMain
// 地址：0x21984
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::setHwAlternativeAudioMixerWithMain(audio::audio_ext_channel_idx_e, bool) */

undefined4 __thiscall
ClientMixerSetting::setHwAlternativeAudioMixerWithMain
          (ClientMixerSetting *this,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 < 0xffff) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xb,param_2,param_3,true);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp",
               "setHwAlternativeAudioMixerWithMain",0x162,"invalid input param\n");
    uVar1 = 0xfffff448;
  }
  return uVar1;
}
