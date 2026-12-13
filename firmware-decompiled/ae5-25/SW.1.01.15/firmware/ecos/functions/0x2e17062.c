// 功能：功能未能确认；调用 FUN_ram_02e16f76。
// 名称：FUN_ram_02e17062
// 地址：0x2e17062
// 组件：eCos
// 反编译器：Ghidra 12.2

char FUN_ram_02e17062(undefined4 *param_1)

{
  char *pcVar1;

  FUN_ram_02e16f76();
  pcVar1 = (char *)*param_1;
  if (*pcVar1 < ' ') {
    return -1;
  }
  *param_1 = pcVar1 + 1;
  return *pcVar1;
}
