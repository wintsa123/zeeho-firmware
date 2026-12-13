// 功能：调用 FUN_00057b48 并返回其结果。
// 名称：FUN_00042084
// 地址：0x42084
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042084(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00057b48(param_2,*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
