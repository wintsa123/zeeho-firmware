// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1debc、0x1f85c、0x1f850。
// 名称：FUN_ram_02e170a2
// 地址：0x2e170a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e170a2(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1debc) = *(undefined4 *)(unaff_gp + 0x1f85c);
  *(undefined4 *)(unaff_gp + 0x1f850) = *(undefined4 *)(unaff_gp + 0x1f85c);
  return;
}
