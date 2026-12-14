// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e1bc。
// 名称：FUN_ram_02d7f378
// 地址：0x2d7f378
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f378(short param_1,byte param_2)

{
  int unaff_gp;

  *(uint *)(unaff_gp + -0x1e1bc) = (uint)param_2 | (uint)(ushort)(param_1 << 8);
  return;
}
