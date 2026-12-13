// 功能：ClientVolumeSetting：设置 TrackVolume。
// 名称：setTrackVolume
// 地址：0x2b2d4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setTrackVolume(char const*, char const*, float) */

int __thiscall
ClientVolumeSetting::setTrackVolume
          (ClientVolumeSetting *this,char *param_1,char *param_2,float param_3)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  uchar *local_30;
  int *local_2c [2];

  local_30 = (uchar *)0x0;
  local_2c[0] = (int *)0x0;
  if ((((param_3 < -103.5) || (24.0 < param_3)) ||
      (param_2 == (char *)0x0 || param_1 == (char *)0x0)) ||
     (((iVar2 = strcmp(param_1,"main"), iVar2 != 0 &&
       (iVar2 = strcmp(param_1,"alternative"), iVar2 != 0)) &&
      (iVar2 = strcmp(param_1,"auxiliary"), iVar2 != 0)))) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setTrackVolume",0x436,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_30,0x48,(uchar **)local_2c,4);
    puVar1 = local_30;
    if (iVar2 == 0) {
      local_30[0] = '\x1a';
      local_30[1] = '\0';
      local_30[2] = '\0';
      local_30[3] = '\0';
      strcpy((char *)(local_30 + 4),param_1);
      strcpy((char *)(puVar1 + 0x24),param_2);
      *(float *)(puVar1 + 0x44) = param_3;
      *local_2c[0] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_30,0x48,(uchar *)local_2c[0],4,true)
      ;
      if (iVar2 == 0) {
        iVar2 = *local_2c[0];
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,local_2c[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,local_2c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setTrackVolume",1099,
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
