// 功能：实现 PKCS12_pack_authsafes：转换、编码或序列化数据；调用 ASN1_item_pack，返回处理结果。
// 名称：PKCS12_pack_authsafes
// 地址：0x216fb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_pack_authsafes(PKCS12 *p12,stack_st_PKCS7 *safes)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_item_pack(safes,(ASN1_ITEM *)PKCS12_AUTHSAFES_it,&(p12->authsafes->d).data);
  return (uint)(pAVar1 != (ASN1_STRING *)0x0);
}
