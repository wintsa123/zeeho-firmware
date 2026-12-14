// 功能：实现 d2i_AutoPrivateKey：处理相关业务逻辑；调用 d2i_ASN1_SEQUENCE_ANY、OPENSSL_sk_num、d2i_PKCS8_PRIV_KEY_INFO、OPENSSL_sk_pop_free、ERR_put_error，使用字符串 "crypto/asn1/d2i_pr.c"，根据条件分支处理，返回处理结果。
// 名称：d2i_AutoPrivateKey
// 地址：0x70318
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_AutoPrivateKey(EVP_PKEY **a,uchar **pp,long length)

{
  ASN1_SEQUENCE_ANY *pAVar1;
  int iVar2;
  EVP_PKEY *pEVar3;
  PKCS8_PRIV_KEY_INFO *p8;
  uchar *local_24 [2];

  local_24[0] = *pp;
  pAVar1 = d2i_ASN1_SEQUENCE_ANY((ASN1_SEQUENCE_ANY **)0x0,local_24,length);
  local_24[0] = *pp;
  iVar2 = OPENSSL_sk_num();
  if (iVar2 == 6) {
    iVar2 = 0x74;
  }
  else {
    iVar2 = OPENSSL_sk_num(pAVar1);
    if (iVar2 == 4) {
      iVar2 = 0x198;
    }
    else {
      iVar2 = OPENSSL_sk_num(pAVar1);
      if (iVar2 == 3) {
        p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,local_24,length);
        OPENSSL_sk_pop_free(pAVar1,ASN1_TYPE_free + 1);
        if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) {
          ERR_put_error(0xd,0xcf,0xa7,"crypto/asn1/d2i_pr.c",0x6c);
          return (EVP_PKEY *)0x0;
        }
        pEVar3 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar3 == (EVP_PKEY *)0x0) {
          return (EVP_PKEY *)0x0;
        }
        *pp = local_24[0];
        if (a == (EVP_PKEY **)0x0) {
          return pEVar3;
        }
        *a = pEVar3;
        return pEVar3;
      }
      iVar2 = 6;
    }
  }
  OPENSSL_sk_pop_free(pAVar1,ASN1_TYPE_free + 1);
  pEVar3 = d2i_PrivateKey(iVar2,a,pp,length);
  return pEVar3;
}
