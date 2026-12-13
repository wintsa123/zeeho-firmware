// 功能：调用 FUN_00055490 并返回其结果。
// 名称：FUN_00041fb8
// 地址：0x41fb8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041fb8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00055490(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  return uVar1;
}
