// 功能：调用 ASN1_item_sign 并返回其结果。
// 名称：NETSCAPE_SPKI_sign
// 地址：0x1e7d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NETSCAPE_SPKI_sign(NETSCAPE_SPKI *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  iVar1 = ASN1_item_sign((ASN1_ITEM *)NETSCAPE_SPKAC_it,x->sig_algor,(X509_ALGOR *)0x0,x->signature,
                         x->spkac,pkey,md);
  return iVar1;
}
