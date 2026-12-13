// 功能：通过过程链接表转发对 ASN1_STRING_TABLE_get 的调用。
// 名称：ASN1_STRING_TABLE_get
// 地址：0xdfca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING_TABLE * ASN1_STRING_TABLE_get(int nid)

{
  ASN1_STRING_TABLE *pAVar1;

  pAVar1 = ASN1_STRING_TABLE_get(nid);
  return pAVar1;
}
