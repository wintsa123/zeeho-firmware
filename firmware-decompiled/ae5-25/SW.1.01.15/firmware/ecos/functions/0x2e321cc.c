// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed86、0x1ed84。
// 名称：FUN_ram_02e321cc
// 地址：0x2e321cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e321cc(undefined2 *param_1,undefined2 *param_2)

{
  int unaff_gp;

  *param_1 = *(undefined2 *)(unaff_gp + -0x1ed86);
  *param_2 = *(undefined2 *)(unaff_gp + -0x1ed84);
  return;
}
