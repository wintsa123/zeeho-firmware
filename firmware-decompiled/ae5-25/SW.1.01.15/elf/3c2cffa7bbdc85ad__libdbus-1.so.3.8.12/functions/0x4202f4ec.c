// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202f230、memset、strlen、__xstat、unlink，使用字符串 "Failed to bind socket "%s": %s"，并访问全局量 LAB_4202f5be，根据条件分支处理。
// 名称：FUN_4202f4ec
// 地址：0x4202f4ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f4ec(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_e4;
  stat sStack_e0;
  sockaddr local_88 [7];

  iVar1 = FUN_4202f230(&local_e4,1);
  if (iVar1 == 0) {
    return -1;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  __n = strlen(param_1);
  if (param_2 == 0) {
    iVar1 = __xstat(3,param_1,&sStack_e0);
    if ((iVar1 == 0) && ((sStack_e0.st_mode & 0xf000) == 0xc000)) {
      unlink(param_1);
    }
    if (__n < 100) {
      strncpy(local_88[0].sa_data,param_1,__n);
      iVar1 = bind(local_e4,local_88,__n + 2);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        uVar3 = FUN_42031990(*piVar2);
        uVar4 = FUN_4202eac8(*piVar2);
        pcVar6 = "Failed to bind socket \"%s\": %s";
      }
      else {
        iVar1 = listen(local_e4,0x1e);
        if (-1 < iVar1) {
          iVar1 = FUN_4202f388(local_e4,param_3);
          if (iVar1 != 0) {
            iVar1 = chmod(param_1,0x1ff);
            if (iVar1 < 0) {
              FUN_4202bff8("Could not set mode 0777 on socket %s\n",param_1);
            }
            return local_e4;
          }
          goto LAB_4202f5be;
        }
        piVar2 = __errno_location();
        uVar3 = FUN_42031990(*piVar2);
        uVar4 = FUN_4202eac8(*piVar2);
        pcVar6 = "Failed to listen on socket \"%s\": %s";
      }
      dbus_set_error(param_3,uVar3,pcVar6,param_1,uVar4);
      goto LAB_4202f5be;
    }
    pcVar5 = "Abstract socket name too long\n";
    pcVar6 = "org.freedesktop.DBus.Error.BadAddress";
  }
  else {
    pcVar5 = "Operating system does not support abstract socket namespace\n";
    pcVar6 = "org.freedesktop.DBus.Error.NotSupported";
  }
  dbus_set_error(param_3,pcVar6,pcVar5);
LAB_4202f5be:
  FUN_4202f2a0(local_e4,0);
  return -1;
}
