// 功能：读取并返回 param_1 偏移 0x4c 处的字段。
// 名称：X509_STORE_CTX_get_num_untrusted
// 地址：0x160008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_STORE_CTX_get_num_untrusted(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}
