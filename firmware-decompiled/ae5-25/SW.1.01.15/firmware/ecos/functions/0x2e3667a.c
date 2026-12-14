// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x20134、0x104，返回处理结果。
// 名称：FUN_ram_02e3667a
// 地址：0x2e3667a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3667a(int param_1)

{
  int unaff_gp;

  return *(undefined4 *)(unaff_gp + 0x20134 + (param_1 + 0x104) * 4);
}
