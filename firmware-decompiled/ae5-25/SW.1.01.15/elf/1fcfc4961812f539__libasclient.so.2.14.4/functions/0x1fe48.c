// 功能：ClientAppSetting：读取 QualityOfSound。
// 名称：getQualityOfSound
// 地址：0x1fe48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getQualityOfSound(audio::audio_sound_quality_t*) */

int __thiscall
ClientAppSetting::getQualityOfSound(ClientAppSetting *this,audio_sound_quality_t *param_1)

{
  int iVar1;
  uint local_14 [2];

  local_14[0] = 0;
  if (param_1 == (audio_sound_quality_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getQualityOfSound",0x3a2,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x20,(int *)local_14,true);
    if (iVar1 == 0) {
      *(short *)param_1 = (short)local_14[0];
      *(short *)(param_1 + 2) = (short)(local_14[0] >> 0x10);
      audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","getQualityOfSound",0x3aa,
                 "method %d solutionID %d\n",local_14[0] >> 0x10,local_14[0] & 0xffff);
      return 0;
    }
  }
  return iVar1;
}
