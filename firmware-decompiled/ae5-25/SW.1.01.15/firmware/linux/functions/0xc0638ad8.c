// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// 名称：bpf_set_hash_invalid
// 地址：0xc0638ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 bpf_set_hash_invalid(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xe7;
  return 0;
}
