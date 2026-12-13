// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d4d202
// 地址：0x2d4d202
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4d202(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x25c4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x277,"_DVD_PGC_SetUOInProgress");
    return;
  }
  *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) | 1;
  return;
}
