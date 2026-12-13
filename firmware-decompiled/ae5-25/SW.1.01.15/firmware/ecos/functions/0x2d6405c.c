// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d6405c
// 地址：0x2d6405c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d6405c(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x7bb,"_VCD_NAV_IsValidPreStopRSMInfo");
    return false;
  }
  return *(char *)(*(int *)(unaff_gp + -0x2558) + 0xd4) != '\0';
}
