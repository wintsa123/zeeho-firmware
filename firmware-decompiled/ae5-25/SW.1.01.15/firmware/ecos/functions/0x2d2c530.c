// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e264、0x1e230、0x1e238。
// 名称：FUN_ram_02d2c530
// 地址：0x2d2c530
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c530(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e264) = 0;
  *(undefined4 *)(unaff_gp + -0x1e230) = 0;
  *(undefined4 *)(unaff_gp + -0x1e238) = 0;
  *(undefined4 *)(unaff_gp + -0x1e248) = 0xff;
  *(undefined4 *)(unaff_gp + -0x1e240) = 0xff;
  return;
}
