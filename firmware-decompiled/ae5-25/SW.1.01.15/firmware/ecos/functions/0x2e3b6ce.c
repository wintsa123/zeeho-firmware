// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x874。
// 名称：FUN_ram_02e3b6ce
// 地址：0x2e3b6ce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3b6ce(int param_1,undefined1 param_2)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x874 + param_1) = param_2;
  return;
}
