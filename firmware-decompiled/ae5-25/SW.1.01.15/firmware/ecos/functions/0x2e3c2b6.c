// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e3c2b6
// 地址：0x2e3c2b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3c2b6(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Get_DispOverscanMode",0x1631,
                     param_1);
    return 1;
  }
  if (param_1 == 0) {
    iVar1 = *(int *)(unaff_gp + 0x204cc);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x204d0);
  }
  if ((3 < iVar1 - 1U) || ((byte)"[Disp][%s:%d] Package Coring:=%d\n"[iVar1 + 0x23] == 5)) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)
                (param_1 * 0x78 +
                 (uint)(byte)"[Disp][%s:%d] Package Coring:=%d\n"[iVar1 + 0x23] * 0x18 + unaff_gp +
                0xa70);
  }
  return 0;
}
