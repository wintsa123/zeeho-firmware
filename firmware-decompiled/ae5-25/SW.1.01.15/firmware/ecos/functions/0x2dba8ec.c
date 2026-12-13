// 功能：功能未能确认；调用 FUN_ram_02e1fb04。
// 名称：FUN_ram_02dba8ec
// 地址：0x2dba8ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba8ec(int param_1)

{
  if ((*(int *)(param_1 + 0x590) == 9) || (*(int *)(param_1 + 0x590) - 0xcU < 2)) {
    FUN_ram_02e1fb04(*(undefined4 *)(param_1 + 0x5c0));
    return 0;
  }
  return 0xfffffffb;
}
