// 功能：功能未能确认；调用 FUN_ram_02d6d620、FUN_ram_02d6c668。
// 名称：FUN_ram_02d6d670
// 地址：0x2d6d670
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6d670(void)

{
  char local_11;

  FUN_ram_02d6d620(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d6c668(0);
  }
  return 0;
}
