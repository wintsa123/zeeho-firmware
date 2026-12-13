// 功能：将调用转发给外部函数 EVP_PKEY_free。
// 名称：EVP_PKEY_free
// 地址：0xb2240
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}
