// 功能：功能未能确认。
// 名称：FUN_ram_02dcf5be
// 地址：0x2dcf5be
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcf5be(int param_1)

{
  if (*(char *)(param_1 + 0x29) == '\0') {
    return false;
  }
  return *(char *)(param_1 + 0x28) == '\0';
}
