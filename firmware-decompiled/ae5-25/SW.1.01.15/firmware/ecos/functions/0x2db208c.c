// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xb3c、0xb40、0xb44，返回处理结果。
// 名称：FUN_ram_02db208c
// 地址：0x2db208c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db208c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int unaff_gp;

  *param_1 = *(undefined4 *)(unaff_gp + -0xb3c);
  *param_2 = *(undefined4 *)(unaff_gp + -0xb40);
  *param_3 = *(undefined4 *)(unaff_gp + -0xb44);
  return 0;
}
