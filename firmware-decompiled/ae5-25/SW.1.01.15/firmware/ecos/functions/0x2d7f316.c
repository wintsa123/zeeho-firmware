// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff、0x40000000、0x80000000。
// 名称：FUN_ram_02d7f316
// 地址：0x2d7f316
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f316(int param_1,int param_2)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = *(uint *)(param_1 + 0x34) & 0x3fffffff;
  if (param_2 < 0) {
    uVar1 = uVar1 | 0x40000000;
  }
  else if (param_2 != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  *(uint *)(param_1 + 0x34) = uVar1;
  *(int *)(unaff_gp + -0x1e1d8) = param_2;
  return;
}
