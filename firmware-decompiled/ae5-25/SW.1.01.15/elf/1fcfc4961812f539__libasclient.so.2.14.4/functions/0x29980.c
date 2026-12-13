// 功能：ClientVolumeSetting：设置 StreamVolume。
// 名称：setStreamVolume
// 地址：0x29980
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setStreamVolume(audio_source_id_e, unsigned char) */

int __thiscall
ClientVolumeSetting::setStreamVolume(ClientVolumeSetting *this,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_3 < 0x95) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0xc,(uchar **)local_1c,4);
    if (iVar1 == 0) {
      local_20[8] = (uchar)param_3;
      local_20[0] = '\b';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(undefined4 *)(local_20 + 4) = param_2;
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
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setStreamVolume",0x191
                   ,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  else {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setStreamVolume",0x17d,
               "invalid input param\n");
  }
  return iVar1;
}
