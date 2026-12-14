// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003406c、FUN_000342b4、FUN_0003438c、FUN_00030b60、FUN_0003407c，根据条件分支处理，返回处理结果。
// 名称：FUN_000343a8
// 地址：0x343a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000343a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_14 [2];

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if (((iVar1 == 0) || (iVar1 = FUN_0003438c(iVar1,param_1,local_14,0), iVar1 == 0)) ||
     (iVar1 = FUN_00030b60(param_2,*(undefined4 *)(local_14[0] + 0x14)), iVar1 == 0)) {
    FUN_0003407c();
    return 0;
  }
  FUN_0003407c();
  return 1;
}
