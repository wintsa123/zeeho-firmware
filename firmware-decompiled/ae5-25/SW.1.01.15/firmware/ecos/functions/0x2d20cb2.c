// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d2b4d2、FUN_ram_02d2b4b2、FUN_ram_02d2c606、FUN_ram_02d2c612，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d20cb2
// 地址：0x2d20cb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d20cb2(void)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (((*(int *)(unaff_gp + -0x6bb4) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) ||
     (*(int *)(unaff_gp + -0x6bac) != 0)) {
    FUN_ram_02d2b4d2(0);
    if ((*(int *)(unaff_gp + -0x6bac) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) {
      *(undefined4 *)(unaff_gp + -0x6bac) = 0;
      FUN_ram_02d2b4b2();
    }
    if (*(int *)(unaff_gp + -0x6bb0) != 0) {
      FUN_ram_02d2c606(0);
      FUN_ram_02d2c612(0);
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return;
}
