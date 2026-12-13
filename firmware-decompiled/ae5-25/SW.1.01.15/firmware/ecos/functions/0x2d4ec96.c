// 功能：功能未能确认；调用 FUN_ram_02d4ec5a、FUN_ram_02d4d23e。
// 名称：FUN_ram_02d4ec96
// 地址：0x2d4ec96
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d4ec96(void)

{
  char local_11;

  FUN_ram_02d4ec5a(&local_11);
  if (local_11 != '\0') {
    FUN_ram_02d4d23e(0);
  }
  return local_11 != '\0';
}
