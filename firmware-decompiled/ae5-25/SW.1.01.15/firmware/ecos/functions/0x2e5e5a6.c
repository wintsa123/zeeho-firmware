// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e5e5a6
// 地址：0x2e5e5a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e5a6(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = *(undefined4 *)(unaff_gp + 0x1264);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("0x%x\n",uVar1);
  FUN_ram_02e6869e("DSP_DumpSwbParams::dump swb parameters values:\n");
  FUN_ram_02e5f8ac(*(undefined4 *)(unaff_gp + 0x1264),0x80);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
