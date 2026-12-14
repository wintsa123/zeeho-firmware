// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x37c8、0x37cc。
// 名称：FUN_ram_02e692a6
// 地址：0x2e692a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e692a6(void)

{
  int unaff_gp;

  *(code **)(unaff_gp + 0x37c8) = FUN_ram_02e69270;
  *(undefined4 *)(unaff_gp + 0x37cc) = 0;
  return;
}
