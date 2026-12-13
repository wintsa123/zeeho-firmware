// 功能：调用 FUN_0007efca 并返回其结果。
// 名称：FUN_00099f08
// 地址：0x99f08
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099f08(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0007efca(*(undefined4 *)(*param_1 + 0x18),param_2,param_3);
  return uVar1;
}
