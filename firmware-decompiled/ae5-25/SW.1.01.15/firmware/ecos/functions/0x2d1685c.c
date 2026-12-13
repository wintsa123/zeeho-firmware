// 功能：功能未能确认；调用 FUN_ram_02e2764c、FUN_ram_02e6869e。
// 名称：FUN_ram_02d1685c
// 地址：0x2d1685c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1685c(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e2764c();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s:%d] panel init failed\n","TconCommand",0xcb4);
  }
  return 0;
}
