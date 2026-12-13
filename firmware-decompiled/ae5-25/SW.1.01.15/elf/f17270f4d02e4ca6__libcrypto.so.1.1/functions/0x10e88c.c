// 功能：功能未能确认。
// 名称：EVP_PKEY_id
// 地址：0x10e88c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_id(EVP_PKEY *pkey)

{
  return pkey->type;
}
