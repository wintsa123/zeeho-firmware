// 功能：调用 FUN_0007efb2 并返回其结果。
// 名称：FUN_000a0638
// 地址：0xa0638
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0638(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0007efb2(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
