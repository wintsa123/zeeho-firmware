// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7acc。
// 名称：FUN_ram_02d74100
// 地址：0x2d74100
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d74100(byte param_1)

{
  int unaff_gp;

  *(byte *)(unaff_gp + 0x7acc) = *(byte *)(unaff_gp + 0x7acc) & ~param_1;
  return;
}
