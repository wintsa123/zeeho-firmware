// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：DH_meth_get_compute_key
// 地址：0xad160
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_meth_get_compute_key(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
