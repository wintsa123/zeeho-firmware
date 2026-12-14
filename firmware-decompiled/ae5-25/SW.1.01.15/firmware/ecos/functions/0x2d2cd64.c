// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x292c、0x2930，返回处理结果。
// 名称：FUN_ram_02d2cd64
// 地址：0x2d2cd64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2cd64(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x292c) = 0xb;
  *(undefined4 *)(unaff_gp + -0x2930) = 9;
  return 0;
}
