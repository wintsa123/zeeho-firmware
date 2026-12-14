// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2acc，返回处理结果。
// 名称：FUN_ram_02d28aa2
// 地址：0x2d28aa2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d28aa2(void)

{
  int unaff_gp;

  return *(int *)(unaff_gp + -0x2acc) == 1;
}
