// 功能：ClientVolumeSetting：读取 TrackVolume。
// 名称：getTrackVolume
// 地址：0x2b174
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getTrackVolume(char const*, char const*, unsigned char*) */

int __thiscall
ClientVolumeSetting::getTrackVolume
          (ClientVolumeSetting *this,char *param_1,char *param_2,uchar *param_3)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if ((param_3 == (uchar *)0x0 || (param_1 == (char *)0x0 || param_2 == (char *)0x0)) ||
     (((iVar2 = strcmp(param_1,"main"), iVar2 != 0 &&
       (iVar2 = strcmp(param_1,"alternative"), iVar2 != 0)) &&
      (iVar2 = strcmp(param_1,"auxiliary"), iVar2 != 0)))) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getTrackVolume",0x1f1,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x44,(uchar **)local_24,8);
    puVar1 = local_28;
    if (iVar2 == 0) {
      local_28[0] = '\x15';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      strcpy((char *)(local_28 + 4),param_1);
      strcpy((char *)(puVar1 + 0x24),param_2);
      local_24[0][0] = 0;
      local_24[0][1] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x44,(uchar *)local_24[0],8,true)
      ;
      if (iVar2 == 0) {
        iVar2 = *local_24[0];
        *param_3 = (uchar)local_24[0][1];
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getTrackVolume",0x205,
                   "rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
