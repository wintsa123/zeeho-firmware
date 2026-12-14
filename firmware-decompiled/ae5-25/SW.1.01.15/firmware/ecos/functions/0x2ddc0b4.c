// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f75c，返回处理结果。
// 名称：FUN_ram_02ddc0b4
// 地址：0x2ddc0b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc0b4(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1f75c) = param_1;
  return 0;
}
