// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002353c，操作全局量 DAT_000592e4，根据条件分支处理，返回处理结果。
// 名称：FUN_00018eb8
// 地址：0x18eb8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018eb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002353c(param_1,DAT_000592e4,param_3,&DAT_000592e4,param_4);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x1c) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
