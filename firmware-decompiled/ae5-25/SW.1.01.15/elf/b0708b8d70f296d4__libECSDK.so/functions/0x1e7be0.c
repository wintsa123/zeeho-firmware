// 功能：调用 ASN1_item_verify 并返回其结果。
// 名称：NETSCAPE_SPKI_verify
// 地址：0x1e7be0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NETSCAPE_SPKI_verify(NETSCAPE_SPKI *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = ASN1_item_verify((ASN1_ITEM *)NETSCAPE_SPKAC_it,a->sig_algor,a->signature,a->spkac,r);
  return iVar1;
}
