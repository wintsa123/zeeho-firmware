// 功能：实现 X509_LOOKUP_meth_set_shutdown：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：X509_LOOKUP_meth_set_shutdown
// 地址：0x15c0e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_set_shutdown(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 1;
}
