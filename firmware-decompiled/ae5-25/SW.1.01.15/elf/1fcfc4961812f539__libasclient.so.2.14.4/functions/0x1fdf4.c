// 功能：ClientAppSetting：读取 QualityOfAEC。
// 名称：getQualityOfAEC
// 地址：0x1fdf4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getQualityOfAEC(audio::audio_aec_quality_e*) */

undefined4 __thiscall
ClientAppSetting::getQualityOfAEC(ClientAppSetting *this,audio_aec_quality_e *param_1)

{
  undefined4 uVar1;

  if (param_1 == (audio_aec_quality_e *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getQualityOfAEC",0x278,
               "invalid input param\n");
    return 0xfffff448;
  }
  uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x19,(int *)param_1,true);
  return uVar1;
}
