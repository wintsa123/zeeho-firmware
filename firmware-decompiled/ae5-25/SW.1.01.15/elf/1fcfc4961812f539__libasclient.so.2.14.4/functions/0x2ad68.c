// 功能：ClientVolumeSetting：读取 ChannelGain。
// 名称：getChannelGain
// 地址：0x2ad68
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getChannelGain(audio::audio_channel_gain_t*) */

int __thiscall
ClientVolumeSetting::getChannelGain(ClientVolumeSetting *this,audio_channel_gain_t *param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if ((param_1 == (audio_channel_gain_t *)0x0) || (*(int *)param_1 == 0xffff)) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getChannelGain",0x119,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,0xc);
    if (iVar1 == 0) {
      *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
      local_20[0] = '\a';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = 0;
      local_1c[0][1] = 0;
      local_1c[0][1] = 0;
      local_1c[0][2] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],0xc,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = local_1c[0][2];
        *(int *)param_1 = local_1c[0][1];
        *(int *)(param_1 + 4) = iVar2;
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getChannelGain",0x12d,
                   "rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
