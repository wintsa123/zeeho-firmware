// 功能：实现 EVP_CIPHER_meth_set_cleanup：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：EVP_CIPHER_meth_set_cleanup
// 地址：0x1039f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_set_cleanup(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
