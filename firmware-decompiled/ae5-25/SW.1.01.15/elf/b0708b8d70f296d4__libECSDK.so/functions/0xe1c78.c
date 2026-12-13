// 功能：通过过程链接表转发对 EVP_PKEY_meth_free 的调用。
// 名称：EVP_PKEY_meth_free
// 地址：0xe1c78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_free(EVP_PKEY_METHOD *pmeth)

{
  EVP_PKEY_meth_free(pmeth);
  return;
}
