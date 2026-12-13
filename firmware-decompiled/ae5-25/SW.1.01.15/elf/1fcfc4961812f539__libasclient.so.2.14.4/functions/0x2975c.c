// 功能：ClientVolumeSetting：设置 ChannelGain。
// 名称：setChannelGain
// 地址：0x2975c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setChannelGain(audio::audio_channel_idx_e, float) */

int __thiscall
ClientVolumeSetting::setChannelGain(float param_1,ClientVolumeSetting *this,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if ((param_1 < -103.5) || (24.0 < param_1)) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setChannelGain",0x13a,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0xc,(uchar **)&local_1c,4);
    if (iVar1 == 0) {
      *(undefined4 *)(local_20 + 4) = param_3;
      *(float *)(local_20 + 8) = param_1;
      local_20[0] = '\x1d';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0xc,(uchar *)local_1c,4,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c;
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setChannelGain",0x14f,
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
