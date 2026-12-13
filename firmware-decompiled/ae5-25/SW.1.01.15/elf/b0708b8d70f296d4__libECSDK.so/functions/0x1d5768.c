// 功能：功能未能确认。
// 名称：EVP_PKEY_CTX_get0_pkey
// 地址：0x1d5768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKEY_CTX_get0_pkey(EVP_PKEY_CTX *ctx)

{
  return *(EVP_PKEY **)(ctx + 8);
}
