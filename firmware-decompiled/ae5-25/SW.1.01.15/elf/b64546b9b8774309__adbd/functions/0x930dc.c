// 功能：调用 FUN_0003cb42 并返回其结果。
// 名称：FUN_000930dc
// 地址：0x930dc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000930dc(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003cb42(*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
