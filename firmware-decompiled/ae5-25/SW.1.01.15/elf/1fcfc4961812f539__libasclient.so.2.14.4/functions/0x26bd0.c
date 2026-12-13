// 功能：ClientSourceSetting：设置 SamplerateCapability。
// 名称：setSamplerateCapability
// 地址：0x26bd0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setSamplerateCapability(audio::audio_samplerate_capability_e) */

undefined4 __thiscall
ClientSourceSetting::setSamplerateCapability(ClientSourceSetting *this,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 6) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1c,param_2,false);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setSamplerateCapability",
             0x2e5,"invalid cap(%d)\n",param_2);
  return 0xfffff448;
}
