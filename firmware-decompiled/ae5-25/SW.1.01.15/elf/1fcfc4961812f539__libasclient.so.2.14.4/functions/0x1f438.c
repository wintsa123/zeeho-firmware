// 功能：ClientAppSetting：设置 HandsfreeEQ。
// 名称：setHandsfreeEQ
// 地址：0x1f438
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setHandsfreeEQ(audio::audio_handsfree_eq_t*) */

int __thiscall
ClientAppSetting::setHandsfreeEQ(ClientAppSetting *this,audio_handsfree_eq_t *param_1)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_handsfree_eq_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setHandsfreeEQ",0x4a8,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x6c,(uchar **)local_1c,4);
    if (iVar1 == 0) {
      local_20[0] = '.';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      memcpy(local_20 + 4,param_1,0x68);
      *local_1c[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x6c,(uchar *)local_1c[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setHandsfreeEQ",0x4bb,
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
