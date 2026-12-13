// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d75334。
// 名称：FUN_ram_02d77a62
// 地址：0x2d77a62
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d77a62(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  char local_1d;
  undefined4 local_1c;

  local_1d = '\0';
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1270,"CDDA_NAV_Get_CurTrkElapsedTime");
    return -3;
  }
  FUN_ram_02d75334(&local_1d);
  if ((local_1d == '\0') || (local_1d == '\x03')) {
    return 1;
  }
  if ((*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) != '\0') &&
     (iVar1 = FUN_ram_02d7b650(), iVar1 < 1)) {
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
    uVar2 = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c);
    *param_1 = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x68);
    FUN_ram_02d1adb8(uVar2);
    return 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
  iVar1 = FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_1c);
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0x68) = local_1c;
    *param_1 = local_1c;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x1c));
  return iVar1;
}
