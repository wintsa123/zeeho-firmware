// 功能：功能未能确认。
// 名称：FUN_ram_02e66bc2
// 地址：0x2e66bc2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66bc2(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *puVar1 = 1;
  puVar1[1] = 5;
  return;
}
