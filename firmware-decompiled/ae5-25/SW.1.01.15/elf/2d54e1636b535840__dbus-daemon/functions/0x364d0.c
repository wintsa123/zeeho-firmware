// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003059c、FUN_0002410c、getrlimit、__errno_location、FUN_00034e20，使用字符串 "__rlimit_resource"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_000364d0
// 地址：0x364d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

rlimit * FUN_000364d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rlimit *__rlimits;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  __rlimits = (rlimit *)FUN_0003059c(8);
  if (__rlimits == (rlimit *)0x0) {
    FUN_0002410c(param_1,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c,&DAT_0005935c,param_4);
  }
  else {
    iVar1 = getrlimit(RLIMIT_NOFILE,__rlimits);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      uVar3 = FUN_00034e20(*piVar2);
      uVar4 = FUN_00031f58(*piVar2);
      FUN_00024214(param_1,uVar3,"Failed to get fd limit: %s",uVar4);
      FUN_000305a8(__rlimits);
      __rlimits = (rlimit *)0x0;
    }
  }
  return __rlimits;
}
