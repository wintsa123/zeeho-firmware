// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d755d2
// 地址：0x2d755d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d755d2(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x331,"_CDDA_NAV_ClearPreStopRSMInfo");
    return 0xfffffffd;
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x1cd4) + 0x9c) = 0;
  return 0;
}
