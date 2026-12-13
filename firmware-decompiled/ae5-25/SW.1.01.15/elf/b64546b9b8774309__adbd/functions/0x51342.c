// 功能：调用 FUN_00051362 并返回其结果。
// 名称：FUN_00051342
// 地址：0x51342
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051342(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00051362(*(undefined4 *)(param_1 + 0x18),param_2);
  return uVar1;
}
