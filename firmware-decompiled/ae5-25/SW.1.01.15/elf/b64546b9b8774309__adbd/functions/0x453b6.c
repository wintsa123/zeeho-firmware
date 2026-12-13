// 功能：调用 FUN_00045530 并返回其结果。
// 名称：FUN_000453b6
// 地址：0x453b6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000453b6(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00045530(*(undefined4 *)(*param_1 + 0x14),*(undefined4 *)(*param_2 + 0x14));
  return uVar1;
}
