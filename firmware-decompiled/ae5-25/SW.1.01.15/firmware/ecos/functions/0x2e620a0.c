// 功能：功能未能确认；调用 FUN_ram_02d1bb4a。
// 名称：FUN_ram_02e620a0
// 地址：0x2e620a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e620a0(void)

{
  undefined4 *puVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x2d64) = 0;
  puVar1 = (undefined4 *)(*(int *)(unaff_gp + 0x2d58) + 0x30);
  *puVar1 = 0xab00;
  *puVar1 = 0x3877;
  *puVar1 = 0xab01;
  FUN_ram_02d1bb4a(0x92);
  return 0;
}
