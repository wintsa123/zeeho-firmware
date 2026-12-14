// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setrlimit、__errno_location、FUN_00034e20、FUN_00031f58、FUN_00024214，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：FUN_000365d8
// 地址：0x365d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 FUN_000365d8(rlimit *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = setrlimit(RLIMIT_NOFILE,param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00034e20(*piVar2);
    uVar4 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,uVar3,"Failed to restore old fd limit: %s",uVar4);
    return 0;
  }
  return 1;
}
