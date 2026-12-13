// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d4d190
// 地址：0x2d4d190
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d190(uint param_1)

{
  char *pcVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x25c4) == 0) || (3 < param_1)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x3bb,"_DVD_PGC_SetRepeatMode");
    return 0xffffffff;
  }
  *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x58) = (char)param_1;
  if (param_1 == 0) {
    pcVar1 = "--  Repeat Cancel\n";
  }
  else if (param_1 == 1) {
    pcVar1 = "--  Repeat Chapter\n";
  }
  else if (param_1 == 2) {
    pcVar1 = "--  Repeat Title\n";
  }
  else {
    pcVar1 = "--  Repeat Disc\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0;
}
