// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02d6c7de
// 地址：0x2d6c7de
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c7de(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  int local_28 [2];

  iVar4 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  local_28[0] = 0;
  local_28[1] = 0;
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
  iVar3 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) + 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14));
  iVar1 = FUN_ram_02d6c52e(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",199,"DVDVR_Get_CurPBTimeInOnePGCTitle");
    *param_1 = 0;
    return 0xfffffffc;
  }
  if (*(char *)(iVar4 + 4) == '\0') {
    uVar2 = 0x15fea;
  }
  else {
    uVar2 = 90000;
  }
  *param_1 = (uint)(local_28[0] + iVar3) / uVar2;
  return 0;
}
