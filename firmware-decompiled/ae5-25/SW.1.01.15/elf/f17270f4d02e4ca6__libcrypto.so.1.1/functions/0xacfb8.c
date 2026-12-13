// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：DH_get0_priv_key
// 地址：0xacfb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_get0_priv_key(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
