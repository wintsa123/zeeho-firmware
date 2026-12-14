// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x19c8、0x19cc、0x19d0。
// 名称：FUN_ram_02d89212
// 地址：0x2d89212
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89212(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x19c8) = param_1;
  *(undefined4 *)(unaff_gp + -0x19cc) = param_2;
  *(undefined4 *)(unaff_gp + -0x19d0) = param_3;
  return;
}
