// 功能：ClientAppSetting：设置 QualityOfSound。
// 名称：setQualityOfSound
// 地址：0x1fc44
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setQualityOfSound(audio::audio_sound_quality_t*) */

undefined4 __thiscall
ClientAppSetting::setQualityOfSound(ClientAppSetting *this,audio_sound_quality_t *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (audio_sound_quality_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setQualityOfSound",0x392,
               "invalid input param\n");
    return 0xfffff448;
  }
  iVar2 = *(int *)param_1;
  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","setQualityOfSound",0x396,
             "method %d solutionID %d\n",(uint)*(ushort *)(param_1 + 2),(uint)*(ushort *)param_1);
  uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1f,iVar2,true);
  return uVar1;
}
