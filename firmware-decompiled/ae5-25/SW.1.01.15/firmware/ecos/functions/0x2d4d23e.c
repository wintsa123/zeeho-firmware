// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d4d23e
// 地址：0x2d4d23e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d23e(uint param_1)

{
  char *pcVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x25c4) == 0) || (2 < param_1)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x388,"_DVD_PGC_SetRepeatABState");
    return 0xffffffff;
  }
  *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x57) = (char)param_1;
  if (param_1 == 0) {
    pcVar1 = "--  Repeat A-B Cancel\n";
  }
  else if (param_1 == 1) {
    pcVar1 = "--  Repeat A-B Find A\n";
  }
  else {
    pcVar1 = "--  Repeat A-B Running\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0;
}
