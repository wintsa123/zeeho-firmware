// 功能：ClientVolumeSetting：读取 ChannelGain。
// 名称：getChannelGain
// 地址：0x29878
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getChannelGain(audio::audio_channel_idx_e, float*) */

int __thiscall
ClientVolumeSetting::getChannelGain(ClientVolumeSetting *this,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_2 == 0xffff || param_3 == (int *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getChannelGain",0x15c,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,0xc);
    if (iVar1 == 0) {
      *(int *)(local_20 + 4) = param_2;
      local_20[0] = '\x1e';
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
        this_00 = *(RemoteCall **)(this + 4);
        *param_3 = local_1c[0][2];
        iVar2 = RemoteCall::rcfree(this_00,local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getChannelGain",0x170,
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
