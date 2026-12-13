// 功能：功能未能确认；调用 FUN_ram_02d1adb8、FUN_ram_02e6869e。
// 名称：FUN_ram_02e3f884
// 地址：0x2e3f884
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3f884(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0xe88 + param_1 * 4) == 0) {
    return;
  }
  iVar1 = FUN_ram_02d1adb8();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Error code of VPP_%d lock is %d\n","DRV_VPP_Unlock",0x1a86,
                     param_1,iVar1);
  }
  return;
}
