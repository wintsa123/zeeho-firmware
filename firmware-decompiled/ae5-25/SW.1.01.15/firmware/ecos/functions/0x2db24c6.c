// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_ram_02db24c6
// 地址：0x2db24c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db24c6(int param_1,uint param_2)

{
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x8c),0xffffffff);
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & ~param_2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x8c));
  return;
}
