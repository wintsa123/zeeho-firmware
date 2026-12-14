// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x3880。
// 名称：FUN_ram_02e6e2b4
// 地址：0x2e6e2b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e2b4(void)

{
  int unaff_gp;

  *(int *)(*(int *)(unaff_gp + 0x3880) + 0x34) = *(int *)(*(int *)(unaff_gp + 0x3880) + 0x34) + 1;
  return;
}
