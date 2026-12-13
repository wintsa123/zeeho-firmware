// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02e5e6a0
// 地址：0x2e5e6a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e6a0(void)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e6869e("-------------------------------------------------------\n");
  FUN_ram_02e6869e("DSP_DumpDpsParams::dump dps parameters values:\n");
  uVar1 = FUN_ram_02e5d838(0x26);
  *(undefined4 *)(unaff_gp + 0x125c) = uVar1;
  FUN_ram_02e5f8ac(uVar1,0x880);
  FUN_ram_02e6869e("-------------------------------------------------------\n");
  return;
}
