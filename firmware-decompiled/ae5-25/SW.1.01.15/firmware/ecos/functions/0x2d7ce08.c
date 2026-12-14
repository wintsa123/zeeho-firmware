// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1dffc、0x10009。
// 名称：FUN_ram_02d7ce08
// 地址：0x2d7ce08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7ce08(int param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1dffc) = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0x58) = 0x10009;
  return;
}
