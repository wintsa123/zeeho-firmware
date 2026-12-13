// 功能：功能未能确认。
// 名称：flow_get_u32_dst
// 地址：0xc0623280
// 组件：Linux
// 反编译器：Ghidra 12.2

uint flow_get_u32_dst(int param_1)

{
  if (*(short *)(param_1 + 2) == 2) {
    return *(uint *)(param_1 + 0x20);
  }
  if (*(short *)(param_1 + 2) == 3) {
    return *(uint *)(param_1 + 0x2c) ^ *(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^
           *(uint *)(param_1 + 0x38);
  }
  return 0;
}
