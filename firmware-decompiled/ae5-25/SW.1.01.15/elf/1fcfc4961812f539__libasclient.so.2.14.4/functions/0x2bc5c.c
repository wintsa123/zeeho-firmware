// 功能：ClientVolumeSetting：读取 GainByStreamType。
// 名称：getGainByStreamType
// 地址：0x2bc5c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getGainByStreamType(char const*, float&) */

int __thiscall
ClientVolumeSetting::getGainByStreamType(ClientVolumeSetting *this,char *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (char *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getGainByStreamType",0x684
               ,"streamType in NULL\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x24,(uchar **)local_1c,8);
    if (iVar1 == 0) {
      local_20[0] = ',';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      strncpy((char *)(local_20 + 4),param_1,0x1f);
      local_1c[0][0] = 0;
      local_1c[0][1] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x24,(uchar *)local_1c[0],8,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        this_00 = *(RemoteCall **)(this + 4);
        *param_2 = (float)local_1c[0][1];
        iVar2 = RemoteCall::rcfree(this_00,local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getGainByStreamType",
                   0x697,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
