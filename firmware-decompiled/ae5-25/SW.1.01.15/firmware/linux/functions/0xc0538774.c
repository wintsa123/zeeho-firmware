// 功能：功能未能确认；可见对 get_random_bytes 的调用。
// 名称：generate_random_uuid
// 地址：0xc0538774
// 组件：Linux
// 反编译器：Ghidra 12.2

void generate_random_uuid(int param_1)

{
  get_random_bytes(param_1,0x10);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf | 0x40;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x3f | 0x80;
  return;
}
