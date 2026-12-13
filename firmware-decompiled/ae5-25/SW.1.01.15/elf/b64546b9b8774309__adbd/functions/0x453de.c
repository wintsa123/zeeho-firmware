// 功能：调用 FUN_00045530 并返回其结果。
// 名称：FUN_000453de
// 地址：0x453de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000453de(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00045530(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_2 + 8));
  return uVar1;
}
