// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_ram_02d3e272
// 地址：0x2d3e272
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3e272(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = 0;
  while ((iVar1 < param_4 && (*(short *)(param_2 + iVar1 * 2) <= param_1))) {
    iVar1 = iVar1 + 1;
  }
  if ((param_5 < iVar1) &&
     (param_1 < (int)*(short *)(param_3 + param_5 * 2) + (int)*(short *)(param_2 + param_5 * 2))) {
    iVar1 = param_5;
  }
  else if (iVar1 < param_5) {
    if ((int)*(short *)(param_2 + (param_5 + 0x7fffffff) * 2) -
        (int)*(short *)(param_3 + (param_5 + 0x7fffffff) * 2) < param_1) {
      iVar1 = param_5;
    }
    return iVar1;
  }
  return iVar1;
}
