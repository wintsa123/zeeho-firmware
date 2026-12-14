// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1bfbc
// 地址：0x2d1bfbc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bfbc(uint param_1)

{
  int unaff_gp;

  if (param_1 < 0x20) {
    *(undefined4 *)(param_1 * 4 + -0x63fffa80) = 0;
    FUN_ram_02d1bb26(*(undefined4 *)(unaff_gp + -0x1ac1c));
    return;
  }
  return;
}
