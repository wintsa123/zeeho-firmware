// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2028a、FUN_ram_02d2c606、FUN_ram_02d2c612、FUN_ram_02d2b4b2、FUN_ram_02e44be8，根据条件分支处理。
// 名称：FUN_ram_02d202cc
// 地址：0x2d202cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d202cc(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x6b64) != 0) {
    FUN_ram_02d2028a();
    FUN_ram_02d2c606(0);
    FUN_ram_02d2c612(0);
  }
  FUN_ram_02d2b4b2(0);
  FUN_ram_02e44be8();
  return;
}
