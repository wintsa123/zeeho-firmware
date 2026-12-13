// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d7552a
// 地址：0x2d7552a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d7552a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x33e,"_CDDA_NAV_IsValidPreStopRSMInfo");
    return false;
  }
  return *(char *)(*(int *)(unaff_gp + -0x1cd4) + 0x9c) != '\0';
}
