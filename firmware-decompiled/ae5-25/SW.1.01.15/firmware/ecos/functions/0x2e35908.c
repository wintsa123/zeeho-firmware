// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e。
// 名称：FUN_ram_02e35908
// 地址：0x2e35908
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35908(uint param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + 0x20154) = 1 << (param_1 & 0x1f) | *(uint *)(unaff_gp + 0x20154);
  iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x20134 + (param_1 + 2) * 4),100);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Wait field End %d failed. Ret = %d\n","disp_wait_for_field_end",
                     0x4d9,param_1,iVar1);
  }
  return;
}
