// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d352，读写参数对象字段。
// 名称：FUN_ram_02e694de
// 地址：0x2e694de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e694de(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x37e4) = 0;
  FUN_ram_02e6d352(FUN_ram_02e692c0,(undefined4 *)(unaff_gp + 0x37e4),unaff_gp + -0x1e63c);
  return;
}
