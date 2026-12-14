// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e674。
// 名称：FUN_ram_02e687b2
// 地址：0x2e687b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e687b2(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + -0x1e674) = *(int *)(unaff_gp + -0x1e674) + 1;
  return;
}
