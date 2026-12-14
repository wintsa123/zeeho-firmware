// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x25f8。
// 名称：FUN_ram_02d49a0a
// 地址：0x2d49a0a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d49a0a(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x25f8) = param_1;
  return;
}
