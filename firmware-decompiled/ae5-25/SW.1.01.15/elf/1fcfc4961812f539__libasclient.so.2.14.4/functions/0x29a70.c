// 功能：ClientVolumeSetting：读取 StreamVolume。
// 名称：getStreamVolume
// 地址：0x29a70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getStreamVolume(audio_source_id_e, unsigned char*) */

int __thiscall
ClientVolumeSetting::getStreamVolume
          (ClientVolumeSetting *this,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_3 == (undefined1 *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getStreamVolume",0x19e,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,8);
    if (iVar1 == 0) {
      *(undefined4 *)(local_20 + 4) = param_2;
      local_20[0] = '\t';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = 0;
      local_1c[0][1] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],8,true);
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        *param_3 = (char)local_1c[0][1];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getStreamVolume",0x1b2
                   ,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
