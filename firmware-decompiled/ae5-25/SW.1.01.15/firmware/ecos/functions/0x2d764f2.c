// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d764f2
// 地址：0x2d764f2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d764f2(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xb83,"CDDA_NAV_IsMarkPlayState");
    return 0xfffffffd;
  }
  return (uint)*(byte *)(*(int *)(unaff_gp + -0x1cd4) + 0x85);
}
