// 功能：将调用转交给 FUN_ram_02d1c296。
// 名称：FUN_ram_02d1c34a
// 地址：0x2d1c34a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c34a(int param_1)

{
  FUN_ram_02d1c296(*(uint *)(param_1 + 0xc) >> 4 & 0xf);
  return;
}
