// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：RSA_meth_get_bn_mod_exp
// 地址：0x139784
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_meth_get_bn_mod_exp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
