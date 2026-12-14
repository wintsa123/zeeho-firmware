// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6a0cc、FUN_ram_02d19e58，使用字符串 "[revctrl][%s:%d] ERROR, RAL Palette Addr is N…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d27f20
// 地址：0x2d27f20
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27f20(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, RAL Palette Addr is NULL.\n",
                     "DRV_REVCTRL_RalPaletteInit",0x506);
    return;
  }
  if (*(int *)(unaff_gp + -0x2a84) == 0) {
    pcVar1 = "[revctrl][%d] RAL is Disabled.\n";
    uVar2 = 0x50c;
  }
  else {
    if (*(int *)(unaff_gp + -11000) == 2) {
      iVar3 = *(int *)(unaff_gp + -0x2afc) << 2;
      uVar2 = FUN_ram_02e6a0cc(iVar3);
      *(undefined4 *)(unaff_gp + -0x2ae0) = uVar2;
      uVar2 = FUN_ram_02e6a0cc(iVar3);
      *(undefined4 *)(unaff_gp + -0x2ad8) = uVar2;
      *(undefined4 *)(unaff_gp + -0x2ae8) = param_2;
      for (uVar4 = 0; uVar4 < *(uint *)(unaff_gp + -0x2afc); uVar4 = uVar4 + 1) {
        *(uint *)(*(int *)(unaff_gp + -0x2ae0) + uVar4 * 4) = param_1 + uVar4 * 0x400;
        iVar3 = *(int *)(unaff_gp + -0x2ad8);
        uVar2 = FUN_ram_02d19e58(*(undefined4 *)(*(int *)(unaff_gp + -0x2ae0) + uVar4 * 4));
        *(undefined4 *)(iVar3 + uVar4 * 4) = uVar2;
      }
      return;
    }
    pcVar1 = "[revctrl][%d] RAL format doesn\'t support palette.\n";
    uVar2 = 0x521;
  }
  FUN_ram_02e6869e(pcVar1,uVar2);
  return;
}
