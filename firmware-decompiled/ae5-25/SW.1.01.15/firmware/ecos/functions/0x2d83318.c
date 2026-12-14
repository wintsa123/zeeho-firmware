// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e38d。
// 名称：FUN_ram_02d83318
// 地址：0x2d83318
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d83318(void)

{
  int unaff_gp;

  *(byte *)(unaff_gp + -0x1e38d) = *(byte *)(unaff_gp + -0x1e38d) | 2;
  return;
}
