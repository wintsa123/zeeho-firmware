// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e370，返回处理结果。
// 名称：FUN_ram_02d81e8c
// 地址：0x2d81e8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d81e8c(uint *param_1)

{
  int unaff_gp;

  *param_1 = (uint)(*(char *)(unaff_gp + -0x1e370) == '\x02');
  return 0;
}
