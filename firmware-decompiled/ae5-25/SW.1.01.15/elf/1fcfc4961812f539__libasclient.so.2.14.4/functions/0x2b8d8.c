// 功能：ClientVolumeSetting：设置 VolumeByStreamType。
// 名称：setVolumeByStreamType
// 地址：0x2b8d8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setVolumeByStreamType(char const*, unsigned char) */

int __thiscall
ClientVolumeSetting::setVolumeByStreamType(ClientVolumeSetting *this,char *param_1,uchar param_2)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if (param_2 < 0x95 && param_1 != (char *)0x0) {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x28,(uchar **)local_24,4);
    puVar1 = local_28;
    if (iVar2 == 0) {
      local_28[0] = '&';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      strncpy((char *)(local_28 + 4),param_1,0x20);
      puVar1[0x24] = param_2;
      *local_24[0] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x28,(uchar *)local_24[0],4,true)
      ;
      if (iVar2 == 0) {
        iVar2 = *local_24[0];
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setVolumeByStreamType"
                   ,0x5d1,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  else {
    if (param_1 == (char *)0x0) {
      param_1 = "NULL";
    }
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setVolumeByStreamType",
               0x5bd,"Invalid input param(volume:%u, streamtype:%s)\n",(uint)param_2,param_1);
  }
  return iVar2;
}
