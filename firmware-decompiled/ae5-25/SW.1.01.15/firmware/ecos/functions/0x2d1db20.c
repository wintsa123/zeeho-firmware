// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6bc4，返回处理结果。
// 名称：FUN_ram_02d1db20
// 地址：0x2d1db20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1db20(int param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x6bc4) = *(undefined4 *)(param_1 + 0x7c);
  return 0;
}
