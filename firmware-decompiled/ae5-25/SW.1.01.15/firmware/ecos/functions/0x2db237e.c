// 功能：功能未能确认；调用 FUN_ram_02d1aff2。
// 名称：FUN_ram_02db237e
// 地址：0x2db237e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db237e(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0x100) {
    return 0xffffffff;
  }
  while (*(int *)(param_1 + 4) != 2) {
    FUN_ram_02d1aff2(1);
  }
  return 0;
}
