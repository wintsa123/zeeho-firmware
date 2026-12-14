// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1148、0x3fffffff，返回处理结果。
// 名称：FUN_ram_02e48678
// 地址：0x2e48678
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e48678(void)

{
  int unaff_gp;

  return *(int *)(unaff_gp + 0x1148) + 0x1400U & 0x3fffffff;
}
