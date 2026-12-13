// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d4ecb4
// 地址：0x2d4ecb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ecb4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_14;

  local_14 = 1;
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_14);
  iVar2 = local_14;
  if ((1 < local_14 - 1U) && (local_14 != 0x100)) {
    iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("StopRetValue  [%d]\n");
      uVar3 = 0x1e3;
      goto LAB_ram_02d4ed36;
    }
  }
  iVar2 = FUN_ram_02db5088(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),iVar2);
  if (-1 < iVar2) {
    FUN_ram_02d4c8c6(*(undefined4 *)(unaff_gp + -0x25c4));
    if (param_1 != 0) {
      FUN_ram_02d55644(0);
    }
    *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 100) = 0;
    iVar2 = FUN_ram_02d60c64();
    if ((iVar2 == 0) || (iVar2 = FUN_ram_02d610c8(), iVar2 == 0)) {
      FUN_ram_02d4ec96();
    }
    return 0;
  }
  uVar3 = 0x1ed;
LAB_ram_02d4ed36:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_StopCurrentPlayback");
  return 0xfffffff9;
}
