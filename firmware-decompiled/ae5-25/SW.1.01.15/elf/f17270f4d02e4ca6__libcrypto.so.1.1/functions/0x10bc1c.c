// 功能：实现 EVP_CIPHER_CTX_set_key_length：检查条件或比较数据并返回判断结果；调用 EVP_CIPHER_CTX_ctrl、ERR_put_error，使用字符串 "crypto/evp/evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_CTX_set_key_length
// 地址：0x10bc1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_set_key_length(EVP_CIPHER_CTX *x,int keylen)

{
  int iVar1;
  ulong uVar2;

  uVar2 = x->cipher->flags;
  if ((int)(uVar2 << 0x18) < 0) {
    iVar1 = EVP_CIPHER_CTX_ctrl(x,1,keylen,(void *)0x0);
    return iVar1;
  }
  if (x->key_len == keylen) {
    return 1;
  }
  if ((keylen < 1) || (-1 < (int)(uVar2 << 0x1c))) {
    ERR_put_error(6,0x7a,0x82,"crypto/evp/evp_enc.c",0x235);
    return 0;
  }
  x->key_len = keylen;
  return 1;
}
