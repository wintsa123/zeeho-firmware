// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8。
// 名称：FUN_ram_02db21dc
// 地址：0x2db21dc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02db21dc(int param_1,uint param_2)

{
  uint uVar1;

  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x8c),0xffffffff);
  uVar1 = *(uint *)(param_1 + 8);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x8c));
  return (param_2 & uVar1) != 0;
}
