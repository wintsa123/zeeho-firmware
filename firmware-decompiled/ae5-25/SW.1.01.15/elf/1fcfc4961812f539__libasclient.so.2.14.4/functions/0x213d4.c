// 功能：ClientMixerSetting：设置 AlternativeAudioMixerGain。
// 名称：setAlternativeAudioMixerGain
// 地址：0x213d4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::setAlternativeAudioMixerGain(audio::audio_mixer_gain_t*) */

int __thiscall
ClientMixerSetting::setAlternativeAudioMixerGain
          (ClientMixerSetting *this,audio_mixer_gain_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if ((((param_1 == (audio_mixer_gain_t *)0x0) || (100 < (byte)param_1[4])) ||
      (100 < (byte)param_1[5])) || ((100 < (byte)param_1[6] || (100 < (byte)param_1[7])))) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp",
               "setAlternativeAudioMixerGain",0xc3,"invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0xc,(uchar **)local_1c,4);
    if (iVar1 == 0) {
      local_20[0] = '\a';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)(local_20 + 8) = uVar3;
      *local_1c[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0xc,(uchar *)local_1c[0],4,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp",
                   "setAlternativeAudioMixerGain",0xd8,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
