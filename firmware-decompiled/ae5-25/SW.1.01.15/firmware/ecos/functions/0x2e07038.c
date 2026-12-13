// 功能：功能未能确认；调用 FUN_ram_02e06f04。
// 名称：FUN_ram_02e07038
// 地址：0x2e07038
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07038(int param_1)

{
  if (*(short *)(param_1 + 0x210) == 0x55) {
    FUN_ram_02e06f04();
    return 0;
  }
  return 0;
}
