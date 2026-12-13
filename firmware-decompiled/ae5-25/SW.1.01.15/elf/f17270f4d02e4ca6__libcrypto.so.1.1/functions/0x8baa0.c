// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：BN_BLINDING_get_flags
// 地址：0x8baa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BN_BLINDING_get_flags(BN_BLINDING *param_1)

{
  return *(ulong *)(param_1 + 0x18);
}
