// 功能：调用 FUN_00047016 并返回其结果。
// 名称：FUN_00045ee8
// 地址：0x45ee8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045ee8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00047016(*(undefined4 *)(*param_1 + 0x24),param_2,param_3,param_4);
  return uVar1;
}
