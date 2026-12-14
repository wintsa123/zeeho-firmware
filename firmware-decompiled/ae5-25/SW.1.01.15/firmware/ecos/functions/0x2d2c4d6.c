// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2964、0x2960。
// 名称：FUN_ram_02d2c4d6
// 地址：0x2d2c4d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c4d6(uint param_1)

{
  int unaff_gp;

  if ((param_1 < *(uint *)(unaff_gp + -0x2964)) && (param_1 < 6)) {
    *(undefined4 *)(unaff_gp + -0x2960 + param_1 * 4) = 1;
  }
  return;
}
