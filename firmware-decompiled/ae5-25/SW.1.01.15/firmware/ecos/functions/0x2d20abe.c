// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6b8c，返回处理结果。
// 名称：FUN_ram_02d20abe
// 地址：0x2d20abe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20abe(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x6b8c) = param_1;
  return 0;
}
