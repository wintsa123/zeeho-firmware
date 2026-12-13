// 功能：功能未能确认；调用 FUN_ram_02d75ab4、FUN_ram_02d757ac。
// 名称：FUN_ram_02d76736
// 地址：0x2d76736
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d76736(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d75ab4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
  FUN_ram_02d757ac(0);
  iVar1 = FUN_ram_02db36ac(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc7b,"_CDDA_NAV_StopProcess_Rip");
  }
  return;
}
