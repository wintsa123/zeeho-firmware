// 功能：实现 d2i_PublicKey：处理相关业务逻辑；调用 EVP_PKEY_new、ERR_put_error、EVP_PKEY_set_type、EVP_PKEY_id、d2i_DSAPublicKey，使用字符串 "crypto/asn1/d2i_pu.c"，并访问全局量 LAB_0007048c，根据条件分支处理。
// 名称：d2i_PublicKey
// 地址：0x703ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PublicKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  int iVar1;
  RSA *pRVar2;
  EC_KEY *pEVar3;
  DSA *pDVar4;
  EVP_PKEY *pkey;

  if (((a == (EVP_PKEY **)0x0) || (pkey = *a, pkey == (EVP_PKEY *)0x0)) &&
     (pkey = EVP_PKEY_new(), pkey == (EVP_PKEY *)0x0)) {
    ERR_put_error(0xd,0x9b,6,"crypto/asn1/d2i_pu.c",0x1d);
    return (EVP_PKEY *)0x0;
  }
  iVar1 = EVP_PKEY_set_type(pkey,type);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0x9b,6,"crypto/asn1/d2i_pu.c",0x24);
  }
  else {
    iVar1 = EVP_PKEY_id(pkey);
    if (iVar1 == 0x74) {
      pDVar4 = d2i_DSAPublicKey((DSA **)&pkey->save_parameters,pp,length);
      if (pDVar4 != (DSA *)0x0) {
LAB_0007048c:
        if (a == (EVP_PKEY **)0x0) {
          return pkey;
        }
        *a = pkey;
        return pkey;
      }
      ERR_put_error(0xd,0x9b,0xd,"crypto/asn1/d2i_pu.c",0x35);
    }
    else if (iVar1 == 0x198) {
      pEVar3 = o2i_ECPublicKey((EC_KEY **)&pkey->save_parameters,pp,length);
      if (pEVar3 != (EC_KEY *)0x0) goto LAB_0007048c;
      ERR_put_error(0xd,0x9b,0xd,"crypto/asn1/d2i_pu.c",0x3d);
    }
    else if (iVar1 == 6) {
      pRVar2 = d2i_RSAPublicKey((RSA **)0x0,pp,length);
      pkey->save_parameters = (int)pRVar2;
      if (pRVar2 != (RSA *)0x0) goto LAB_0007048c;
      ERR_put_error(0xd,0x9b,0xd,"crypto/asn1/d2i_pu.c",0x2c);
    }
    else {
      ERR_put_error(0xd,0x9b,0xa3,"crypto/asn1/d2i_pu.c",0x43);
    }
  }
  if ((a == (EVP_PKEY **)0x0) || (*a != pkey)) {
    EVP_PKEY_free(pkey);
  }
  return (EVP_PKEY *)0x0;
}
