// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x6c 处的操作。
// 名称：FUN_ram_02d75714
// 地址：0x2d75714
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75714(undefined2 param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x3a5,"_CDDA_NAV_Set_TotalTrkNum");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(undefined2 *)(iVar1 + 0x6c) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return 0;
}
