// 功能：功能未能确认；调用 FUN_ram_02d2778e、FUN_ram_02d277ae。
// 名称：FUN_ram_02d277d6
// 地址：0x2d277d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d277d6(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d2778e(*param_1);
  if ((iVar1 == 0x46) && (iVar1 = FUN_ram_02d277ae(param_1), iVar1 == 0x46)) {
    FUN_ram_02e6869e("ERR K_PSU: %s(%d) sppsu_fops full\n","Register_Sppsu_fops",0x3f);
    return 1;
  }
  return 0;
}
