// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d740a0、FUN_ram_02d20132、FUN_ram_02e6869e、FUN_ram_02d29aba，使用字符串 "[drv_vin][%s:%d] ERROR Change to REV-channel …"，并访问全局量 LAB_ram_02d20daa，根据条件分支处理。
// 名称：FUN_ram_02d20d0c
// 地址：0x2d20d0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20d0c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  *(undefined4 *)(unaff_gp + -0x6bbc) = 1;
  uVar1 = FUN_ram_02d740a0();
  *(undefined4 *)(unaff_gp + -0x6b70) = uVar1;
  iVar2 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b80));
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Change to REV-channel fail\n","DRV_VIDEOIN_ReverseOn",
                     0x572);
  }
  FUN_ram_02d29aba(*(int *)(unaff_gp + -0x6b98) == 1);
  FUN_ram_02d2b28e(*(int *)(unaff_gp + -0x6b90) != 0);
  iVar2 = FUN_ram_02e44b32(0);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Set VPP RCS fail(%d).\n","DRV_VIDEOIN_ReverseOn",0x57b,
                     iVar2);
  }
  uVar3 = *(uint *)(unaff_gp + -0x6b80);
  if (uVar3 == 0x10) {
    uVar1 = 2;
  }
  else if (uVar3 < 0x11) {
    uVar1 = 1;
    if (3 < uVar3 - 1) {
LAB_ram_02d20daa:
      FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR unknow source.\n","DRV_VIDEOIN_ReverseOn",0x58d);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
      return 0xffffffff;
    }
  }
  else {
    if (uVar3 != 0x30) goto LAB_ram_02d20daa;
    uVar1 = 3;
  }
  FUN_ram_02d2b4d2(uVar1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}
