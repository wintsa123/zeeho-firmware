// 功能：调用 FUN_0002dd30 并返回其结果。
// 名称：FUN_00095c84
// 地址：0x95c84
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095c84(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002dd30(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
  return uVar1;
}
