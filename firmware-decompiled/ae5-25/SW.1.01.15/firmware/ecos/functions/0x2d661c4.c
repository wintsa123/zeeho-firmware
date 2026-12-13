// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x6c 处的操作。
// 名称：FUN_ram_02d661c4
// 地址：0x2d661c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d661c4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xd1b,"VCD_NAV_Get_AudioLang");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  if (*(char *)(iVar2 + 0xb4) == '\x03') {
    uVar1 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
  }
  *param_1 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x18));
  return 0;
}
