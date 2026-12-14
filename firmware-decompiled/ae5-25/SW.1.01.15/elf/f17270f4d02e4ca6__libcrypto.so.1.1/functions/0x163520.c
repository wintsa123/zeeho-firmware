// 功能：实现 i2d_EC_PUBKEY：处理相关业务逻辑；调用 EVP_PKEY_new、ERR_put_error、EVP_PKEY_set1_EC_KEY、i2d_PUBKEY、EVP_PKEY_free，使用字符串 "crypto/x509/x_pubkey.c"，根据条件分支处理，返回处理结果。
// 名称：i2d_EC_PUBKEY
// 地址：0x163520
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_EC_PUBKEY(EC_KEY *a,uchar **pp)

{
  EVP_PKEY *pkey;
  int iVar1;

  iVar1 = 0;
  if (a != (EC_KEY *)0x0) {
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      iVar1 = -1;
      ERR_put_error(0xd,0xb5,0x41,"crypto/x509/x_pubkey.c",0x147);
    }
    else {
      EVP_PKEY_set1_EC_KEY(pkey,a);
      iVar1 = i2d_PUBKEY(pkey,pp);
      EVP_PKEY_free(pkey);
    }
  }
  return iVar1;
}
