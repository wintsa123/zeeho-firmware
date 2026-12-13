// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x58 处的操作。
// 名称：FUN_ram_02d75760
// 地址：0x2d75760
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75760(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x8c9,"_CDDA_NAV_Set_DiscTotalTime");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(undefined4 *)(iVar1 + 0x58) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return 0;
}
