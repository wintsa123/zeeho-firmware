// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_ctrl、RAND_bytes 的调用。
// 名称：EVP_CIPHER_CTX_rand_key
// 地址：0x1d2fd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_rand_key(EVP_CIPHER_CTX *ctx,uchar *key)

{
  int iVar1;

  if ((int)(ctx->cipher->flags << 0x16) < 0) {
    iVar1 = EVP_CIPHER_CTX_ctrl(ctx,6,0,key);
    return iVar1;
  }
  iVar1 = RAND_bytes(key,ctx->key_len);
  return (uint)(0 < iVar1);
}
