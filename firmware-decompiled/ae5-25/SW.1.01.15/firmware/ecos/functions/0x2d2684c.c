// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x20458，返回处理结果。
// 名称：FUN_ram_02d2684c
// 地址：0x2d2684c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2684c(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x10) >> 10 & 1;
}
