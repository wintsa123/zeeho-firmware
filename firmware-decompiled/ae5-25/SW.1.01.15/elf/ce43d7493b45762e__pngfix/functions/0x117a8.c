// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_000117a8
// 地址：0x117a8
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_000117a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if (0 < param_2) {
    do {
      iVar1 = local_c + 1;
      param_3 = param_3 + (uint)*(ushort *)(param_1 + local_c * 2);
      *(short *)(param_1 + local_c * 2) = (short)param_3;
      param_3 = param_3 >> 0x10;
      local_c = iVar1;
    } while (iVar1 < param_2);
  }
  iVar1 = local_c;
  if (param_3 != 0) {
    iVar1 = local_c + 1;
    *(short *)(param_1 + local_c * 2) = (short)param_3;
  }
  while ((0 < iVar1 && (*(short *)(param_1 + (iVar1 + 0x7fffffff) * 2) == 0))) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
