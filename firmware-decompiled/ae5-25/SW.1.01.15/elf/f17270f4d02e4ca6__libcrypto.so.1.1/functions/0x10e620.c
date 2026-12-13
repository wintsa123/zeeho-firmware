// 功能：功能未能确认。
// 名称：EVP_PKEY_get0
// 地址：0x10e620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * EVP_PKEY_get0(EVP_PKEY *pkey)

{
  return (void *)pkey->save_parameters;
}
