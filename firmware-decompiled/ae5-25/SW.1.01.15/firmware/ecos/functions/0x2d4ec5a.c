// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4ec5a
// 地址：0x2d4ec5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4ec5a(undefined1 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    *param_1 = 0;
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x379,"DVD_PGC_GetRptABState_");
    return 0xffffffff;
  }
  *param_1 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x57);
  return 0;
}
