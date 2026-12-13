// 功能：功能未能确认；调用 FUN_ram_02e4006c、FUN_ram_02e3fca6。
// 名称：FUN_ram_02e40b86
// 地址：0x2e40b86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40b86(void)

{
  int unaff_gp;

  if (*(char *)(unaff_gp + 0xea8) == '\0') {
    return 1;
  }
  FUN_ram_02e4006c();
  FUN_ram_02e3fca6();
  return 0;
}
