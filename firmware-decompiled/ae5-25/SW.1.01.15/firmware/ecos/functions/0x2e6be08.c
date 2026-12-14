// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e648。
// 名称：FUN_ram_02e6be08
// 地址：0x2e6be08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6be08(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e648) = param_1;
  return;
}
