// 功能：功能未能确认；调用 FUN_ram_02e68bfc、FUN_ram_02d1c4fe。
// 名称：FUN_ram_02d1c71e
// 地址：0x2d1c71e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c71e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02e68bfc(unaff_gp + -0x1ac18,0);
  iVar1 = FUN_ram_02d1c4fe();
  if (iVar1 == 1) {
    uVar2 = FUN_ram_02d19f98("Buffered_UART_Sender");
    *(undefined4 *)(unaff_gp + -0x1e2d0) = uVar2;
    FUN_ram_02d1a0f2();
  }
  return;
}
