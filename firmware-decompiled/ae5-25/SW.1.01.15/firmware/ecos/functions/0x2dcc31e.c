// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa50，返回处理结果。
// 名称：FUN_ram_02dcc31e
// 地址：0x2dcc31e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc31e(undefined1 param_1)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xa50) = param_1;
  return 0;
}
