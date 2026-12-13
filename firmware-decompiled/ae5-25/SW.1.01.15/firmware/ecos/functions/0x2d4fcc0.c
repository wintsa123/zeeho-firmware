// 功能：功能未能确认；调用 FUN_ram_02d4f778、FUN_ram_02d4dcc2。
// 名称：FUN_ram_02d4fcc0
// 地址：0x2d4fcc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4fcc0(void)

{
  char local_11;

  FUN_ram_02d4f778(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d4dcc2();
  }
  return 0;
}
