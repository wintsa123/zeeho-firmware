// 功能：功能未能确认。
// 名称：EVP_PKEY_CTX_get_app_data
// 地址：0x1d5774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EVP_PKEY_CTX_get_app_data(EVP_PKEY_CTX *ctx)

{
  return *(void **)(ctx + 0x18);
}
