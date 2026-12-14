// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8，操作全局量 DAT_00187970，根据条件分支处理，读写参数对象字段。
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
