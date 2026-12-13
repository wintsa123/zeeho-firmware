// 功能：功能未能确认；调用 FUN_ram_02db74b0。
// 名称：FUN_ram_02d1dfbc
// 地址：0x2d1dfbc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1dfbc(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db74b0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
