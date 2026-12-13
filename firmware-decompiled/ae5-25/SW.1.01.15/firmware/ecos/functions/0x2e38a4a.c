// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e38a4a
// 地址：0x2e38a4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38a4a(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if ((param_1 < 3) && (iVar1 = unaff_gp + -0x1ed3c, *(int *)(iVar1 + param_1 * 4) != -1)) {
    if (*(int *)(iVar1 + param_1 * 4) == 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] The device had already power off.\n","DRV_OSD_pm_put",0x275);
      return;
    }
    *(int *)(iVar1 + param_1 * 4) = *(int *)(iVar1 + param_1 * 4) + -1;
    if (*(int *)(iVar1 + param_1 * 4) == 0) {
      iVar1 = unaff_gp + 0x818 + param_1 * 0x14;
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 4;
      return;
    }
  }
  return;
}
