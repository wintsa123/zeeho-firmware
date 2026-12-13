// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：DH_get0_q
// 地址：0xacfb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_get0_q(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
