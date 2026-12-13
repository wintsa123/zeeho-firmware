// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x98 处的操作。
// 名称：FUN_ram_02d64364
// 地址：0x2d64364
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64364(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x124f,"_VCD_NAV_Set_ListHeader");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x2558);
  if (*(int *)(iVar1 + 0x98) != param_1) {
    *(int *)(iVar1 + 0x98) = param_1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
  return 0;
}
