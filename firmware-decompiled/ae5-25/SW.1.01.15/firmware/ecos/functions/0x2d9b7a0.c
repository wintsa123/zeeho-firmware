// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x18a88。
// 名称：FUN_ram_02d9b7a0
// 地址：0x2d9b7a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b7a0(int param_1,undefined1 param_2)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + param_1 * 0x50 + 0x18a88) = param_2;
  return;
}
