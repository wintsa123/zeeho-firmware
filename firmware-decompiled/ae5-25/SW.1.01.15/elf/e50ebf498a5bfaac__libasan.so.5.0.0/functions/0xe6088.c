// 功能：功能未能确认；函数体调用了 FUN_000e44b8。
// 名称：FUN_000e6088
// 地址：0xe6088
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e6088(int *param_1)

{
  int iVar1;

  iVar1 = param_1[2];
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if (((uint)param_1[4] < (uint)(DAT_00187970 + iVar1)) && ((uint)param_1[2] < param_1[4] + 0xffffU)
     ) {
    return *(int *)(*param_1 + 8) == 1 || *(int *)(*param_1 + 8) == 2;
  }
  return false;
}
