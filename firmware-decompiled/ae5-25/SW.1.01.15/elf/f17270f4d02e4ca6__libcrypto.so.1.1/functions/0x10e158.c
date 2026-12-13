// 功能：功能未能确认；可见对 EVP_PKEY_id、EVP_PKEY_get0_RSA 的调用。
// 名称：EVP_PKEY_encrypt_old
// 地址：0x10e158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_encrypt_old(uchar *enc_key,uchar *key,int key_len,EVP_PKEY *pub_key)

{
  int iVar1;
  RSA *rsa;

  iVar1 = EVP_PKEY_id(pub_key);
  if (iVar1 == 6) {
    rsa = (RSA *)EVP_PKEY_get0_RSA(pub_key);
    iVar1 = RSA_public_encrypt(key_len,key,enc_key,rsa,1);
    return iVar1;
  }
  ERR_put_error(6,0x98,0x6a,"crypto/evp/p_enc.c",0x19);
  return 0;
}
