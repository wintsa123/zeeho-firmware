// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ee00。
// 名称：FUN_ram_02e3229a
// 地址：0x2e3229a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3229a(int param_1)

{
  int unaff_gp;

  *(bool *)(unaff_gp + -0x1ee00) = param_1 != 0;
  return;
}
