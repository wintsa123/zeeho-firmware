// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d50f68
// 地址：0x2d50f68
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d50f68(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa72,"DVD_PGC_GetRegisterInstance");
    return 0;
  }
  return *(int *)(unaff_gp + -0x25c4) + 0xdc;
}
