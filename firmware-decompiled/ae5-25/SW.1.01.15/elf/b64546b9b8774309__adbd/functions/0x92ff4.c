// 功能：调用 FUN_00069af4 并返回其结果。
// 名称：FUN_00092ff4
// 地址：0x92ff4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00092ff4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00069af4(*(undefined4 *)(param_1 + 0x14),param_2);
  return uVar1;
}
