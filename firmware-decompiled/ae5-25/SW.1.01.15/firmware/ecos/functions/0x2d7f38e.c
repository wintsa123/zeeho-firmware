// 功能：功能未能确认。
// 名称：FUN_ram_02d7f38e
// 地址：0x2d7f38e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f38e(int param_1,int param_2,ushort param_3)

{
  *(uint *)(param_1 + 0x30c) = (uint)param_3 | param_2 << 0x18;
  return;
}
