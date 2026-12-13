// 功能：功能未能确认；调用 FUN_ram_02d7cc1c。
// 名称：FUN_ram_02d8278a
// 地址：0x2d8278a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8278a(int param_1)

{
  if (*(int *)(param_1 + 4) - 2U < 2) {
    FUN_ram_02d7cc1c(param_1,0);
    return 0;
  }
  return 0;
}
