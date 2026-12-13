// 功能：调用 FUN_0008e6de 并返回其结果。
// 名称：FUN_00064e30
// 地址：0x64e30
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0008e6de(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_4);
  return uVar1;
}
