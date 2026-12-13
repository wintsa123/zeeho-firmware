// 功能：功能未能确认；可见对 ASN1_item_pack 的调用。
// 名称：PKCS12_pack_authsafes
// 地址：0x129d60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_pack_authsafes(PKCS12 *p12,stack_st_PKCS7 *safes)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_item_pack(safes,(ASN1_ITEM *)PKCS12_AUTHSAFES_it,&(p12->authsafes->d).data);
  return (uint)(pAVar1 != (ASN1_STRING *)0x0);
}
