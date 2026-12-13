// 功能：调用 FUN_0007eb54 并返回其结果。
// 名称：FUN_00045e28
// 地址：0x45e28
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045e28(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0007eb54(*(undefined4 *)(*param_1 + 0x24),param_2,param_3);
  return uVar1;
}
