// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d546dc
// 地址：0x2d546dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d546dc(undefined1 *param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x223a,"DVD_PGC_GetPlayPGCTranState_")
    ;
    return 0xfffffffc;
  }
  *param_1 = *(undefined1 *)(*(int *)(unaff_gp + -0x25c4) + 0x158);
  return 0;
}
