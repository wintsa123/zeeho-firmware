// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edfc。
// 名称：FUN_ram_02e3208c
// 地址：0x2e3208c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3208c(uint *param_1)

{
  int unaff_gp;

  *param_1 = (uint)(*(int *)(unaff_gp + -0x1edfc) == 2);
  return;
}
