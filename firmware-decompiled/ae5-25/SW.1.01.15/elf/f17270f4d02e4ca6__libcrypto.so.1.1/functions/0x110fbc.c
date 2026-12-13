// 功能：功能未能确认。
// 名称：EVP_PKEY_CTX_set0_keygen_info
// 地址：0x110fbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_set0_keygen_info(EVP_PKEY_CTX *ctx,int *dat,int datlen)

{
  *(int **)(ctx + 0x20) = dat;
  *(int *)(ctx + 0x24) = datlen;
  return;
}
