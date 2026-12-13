// 功能：功能未能确认；调用 FUN_ram_02d7c36c、FUN_ram_02e6869e。
// 名称：FUN_ram_02d75ed0
// 地址：0x2d75ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d75ed0(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d7c36c();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x4ee,"_CDDA_NAV_StartRipProcess");
  }
  return 0;
}
