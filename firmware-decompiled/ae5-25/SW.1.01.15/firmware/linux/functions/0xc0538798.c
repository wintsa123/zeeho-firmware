// 功能：功能未能确认；可见对 prandom_bytes 的调用。
// 名称：uuid_le_gen
// 地址：0xc0538798
// 组件：Linux
// 反编译器：Ghidra 12.2

void uuid_le_gen(int param_1)

{
  prandom_bytes(param_1,0x10);
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x3f | 0x80;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf | 0x40;
  return;
}
