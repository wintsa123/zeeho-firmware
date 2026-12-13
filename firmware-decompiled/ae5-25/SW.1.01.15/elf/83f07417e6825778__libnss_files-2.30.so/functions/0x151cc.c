// 功能：功能未能确认；可见对 xdecrypt、strcpy 的调用。
// 名称：_nss_files_getsecretkey
// 地址：0x151cc
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getsecretkey(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  *param_2 = '\0';
  iVar1 = FUN_000150a8(param_1,&local_68,param_4,1);
  if ((((iVar1 == 1) && (iVar2 = xdecrypt(&local_68,param_3), iVar2 != 0)) && (local_68 == local_38)
      ) && (((local_64 == local_34 && (local_60 == local_30)) && (local_5c == local_2c)))) {
    local_38 = local_38 & 0xffffff00;
    strcpy(param_2,(char *)&local_68);
  }
  return iVar1;
}
