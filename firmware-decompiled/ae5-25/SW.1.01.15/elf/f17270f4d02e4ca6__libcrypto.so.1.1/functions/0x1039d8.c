// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：EVP_CIPHER_meth_set_impl_ctx_size
// 地址：0x1039d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_set_impl_ctx_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return 1;
}
