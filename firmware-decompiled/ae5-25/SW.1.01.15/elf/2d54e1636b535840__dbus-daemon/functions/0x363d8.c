// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030994、FUN_00036d34、FUN_00024214、setgroups、__errno_location，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。
// 名称：FUN_000363d8
// 地址：0x363d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000363d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __uid_t local_30;
  __gid_t local_2c;
  undefined1 auStack_28 [16];

  FUN_00030994(auStack_28,param_1);
  iVar1 = FUN_00036d34(auStack_28,&local_30,&local_2c);
  if (iVar1 == 0) {
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","User \'%s\' does not appear to exist?"
                 ,param_1);
    return false;
  }
  iVar1 = setgroups(0,(__gid_t *)0x0);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_0002f488("Failed to drop supplementary groups: %s\n",uVar3);
    iVar1 = setgid(local_2c);
  }
  else {
    iVar1 = setgid(local_2c);
  }
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,uVar3,"Failed to set GID to %lu: %s",local_2c,uVar4);
    return false;
  }
  iVar1 = setuid(local_30);
  if (-1 >= iVar1) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,uVar3,"Failed to set UID to %lu: %s",local_30,uVar4);
  }
  return -1 < iVar1;
}
