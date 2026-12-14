// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20e14，返回处理结果。
// 名称：FUN_ram_02d19e70
// 地址：0x2d19e70
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d19e70(uint param_1)

{
  int unaff_gp;

  if ((uint)(*(int *)(unaff_gp + -0x20e14) << 0x14) <= param_1) {
    param_1 = 0;
  }
  return param_1;
}
