// 功能：调用 EVP_PKEY_type 并返回其结果。
// 名称：EVP_PKEY_base_id
// 地址：0x10e890
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_base_id(EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_PKEY_type(pkey->type);
  return iVar1;
}
