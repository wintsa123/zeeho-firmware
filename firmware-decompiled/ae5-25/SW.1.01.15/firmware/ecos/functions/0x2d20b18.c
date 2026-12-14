// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02d740a0、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d20b18
// 地址：0x2d20b18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20b18(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  do {
    if (*(int *)(unaff_gp + -0x6b70) == 0) break;
    FUN_ram_02d1aff2(10);
    iVar1 = FUN_ram_02d740a0();
  } while ((uint)(iVar1 - *(int *)(unaff_gp + -0x6b70)) < 0x1f5);
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  *(undefined4 *)(unaff_gp + -0x6b70) = 0;
  uVar2 = *(undefined4 *)(unaff_gp + -0x6b6c);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return uVar2;
}
