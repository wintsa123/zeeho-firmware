// 功能：ClientAppSetting：设置 QualityOfAEC。
// 名称：setQualityOfAEC
// 地址：0x1f8b8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setQualityOfAEC(audio::audio_aec_quality_e) */

void __thiscall ClientAppSetting::setQualityOfAEC(ClientAppSetting *this,int param_2)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x18,param_2,true);
  return;
}
