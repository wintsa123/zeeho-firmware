// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：X509_LOOKUP_meth_get_get_by_fingerprint
// 地址：0x15c11c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_get_get_by_fingerprint(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
