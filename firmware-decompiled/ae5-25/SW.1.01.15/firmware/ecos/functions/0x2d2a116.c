// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2a0ac、FUN_ram_02d2a068，读写参数对象字段。
// 名称：FUN_ram_02d2a116
// 地址：0x2d2a116
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a116(void)

{
  int unaff_gp;

  FUN_ram_02d2a0ac(*(int *)(unaff_gp + -0x29f0) == 1);
  FUN_ram_02d2a068();
  return;
}
