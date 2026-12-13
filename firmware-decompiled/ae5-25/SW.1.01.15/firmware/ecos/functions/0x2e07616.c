// 功能：功能未能确认；调用 FUN_ram_02e07a1c。
// 名称：FUN_ram_02e07616
// 地址：0x2e07616
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07616(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    return;
  }
  FUN_ram_02e07a1c();
  return;
}
