// 功能：功能未能确认；调用 FUN_ram_02db60aa。
// 名称：FUN_ram_02d1ddd8
// 地址：0x2d1ddd8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1ddd8(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db60aa(*(undefined4 *)(param_1 + 8),param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
