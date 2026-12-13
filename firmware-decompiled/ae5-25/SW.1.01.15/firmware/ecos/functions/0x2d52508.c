// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xce 处的操作。
// 名称：FUN_ram_02d52508
// 地址：0x2d52508
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52508(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xc63,"DVD_PGC_ReSet_RSM_Source_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  *(undefined1 *)(iVar1 + 0xce) = 0;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x24));
  return 0;
}
