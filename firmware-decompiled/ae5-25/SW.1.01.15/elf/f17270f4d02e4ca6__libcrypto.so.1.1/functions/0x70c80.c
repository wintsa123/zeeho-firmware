// 功能：实现 i2d_PublicKey：处理相关业务逻辑；调用 EVP_PKEY_id、EVP_PKEY_get0_DSA、i2d_DSAPublicKey、EVP_PKEY_get0_EC_KEY、i2o_ECPublicKey，使用字符串 "crypto/asn1/i2d_pu.c"，根据条件分支处理，返回处理结果。
// 名称：i2d_PublicKey
// 地址：0x70c80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PublicKey(EVP_PKEY *a,uchar **pp)

{
  int iVar1;
  DSA *a_00;
  RSA *a_01;
  EC_KEY *key;

  iVar1 = EVP_PKEY_id(a);
  if (iVar1 == 0x74) {
    a_00 = (DSA *)EVP_PKEY_get0_DSA(a);
    iVar1 = i2d_DSAPublicKey(a_00,pp);
    return iVar1;
  }
  if (iVar1 == 0x198) {
    key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(a);
    iVar1 = i2o_ECPublicKey(key,pp);
    return iVar1;
  }
  if (iVar1 == 6) {
    a_01 = (RSA *)EVP_PKEY_get0_RSA(a);
    iVar1 = i2d_RSAPublicKey(a_01,pp);
    return iVar1;
  }
  ERR_put_error(0xd,0xa4,0xa7,"crypto/asn1/i2d_pu.c",0x23);
  return -1;
}
