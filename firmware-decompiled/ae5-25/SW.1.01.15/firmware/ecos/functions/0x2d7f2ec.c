// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1e1e8、0x2000，返回处理结果。
// 名称：FUN_ram_02d7f2ec
// 地址：0x2d7f2ec
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7f2ec(void)

{
  int unaff_gp;

  return *(uint *)(unaff_gp + -0x1e1e8) & 0x2000;
}
