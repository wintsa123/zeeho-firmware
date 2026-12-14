// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3694、FUN_000e3604，根据条件分支处理，返回处理结果。
// 名称：FUN_000e576c
// 地址：0xe576c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e576c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 in_stack_00000000;

  uVar1 = FUN_000e3694();
  iVar2 = FUN_000e3604(uVar1,in_stack_00000000);
  if (iVar2 != 0) {
    return 0;
  }
  if (in_r3 != (undefined4 *)0x0) {
    *in_r3 = uVar1;
  }
  return 1;
}
