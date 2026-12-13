// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02e468d4
// 地址：0x2e468d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e468d4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;

  if (param_1 != 0) {
    return 0;
  }
  *(undefined1 *)(unaff_gp + 0xf71) = 0;
  iVar1 = 0;
  uVar4 = 0;
  do {
    iVar2 = *(int *)(&DAT_ram_02eb5158 + iVar1 * 8);
    *(char *)(unaff_gp + 0xf64 + iVar1) = (char)uVar4;
    uVar3 = uVar4 + iVar2;
    iVar1 = iVar1 + 1;
    uVar4 = uVar3 & 0xff;
  } while (iVar1 != 9);
  *(char *)(unaff_gp + 0xf70) = (char)uVar3;
  if (uVar4 < 0x81) {
    FUN_ram_02e468b8();
    FUN_ram_02e4665a();
    return 1;
  }
  FUN_ram_02e6869e("[2DBG][%s]: BG2D USING (%d) EXCEED LIMITATION (%d)\n","DRV_2DBG_Config",uVar4,
                   0x80);
  return 0;
}
