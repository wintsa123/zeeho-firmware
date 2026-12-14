// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1b5be、FUN_ram_02d1b5ec、FUN_ram_02d1adb8、FUN_ram_02d1ad52，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d63d56
// 地址：0x2d63d56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d63d56(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x256c),0xffffffff);
  for (uVar1 = 0; uVar1 < *(uint *)(unaff_gp + -0x2598); uVar1 = uVar1 + 1) {
    puVar2 = *(undefined4 **)(unaff_gp + -0x2594 + uVar1 * 4);
    *(undefined4 *)(unaff_gp + -0x2594 + uVar1 * 4) = 0;
    FUN_ram_02d1b5be(*puVar2);
    FUN_ram_02d1b5ec(puVar2[2]);
    FUN_ram_02d1b5be(puVar2);
  }
  *(undefined4 *)(unaff_gp + -0x2598) = 0;
  *(undefined4 *)(unaff_gp + -0x259c) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x25a0) = 0xffffffff;
  *(undefined4 *)(unaff_gp + -0x2560) = 0;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x256c));
  FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x256c));
  *(undefined4 *)(unaff_gp + -0x256c) = 0;
  *(code **)(unaff_gp + -0x20110) = FUN_ram_02e6e7e8;
  return;
}
