// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASIdentifierChoice
// 地址：0x1690ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASIdentifierChoice * d2i_ASIdentifierChoice(ASIdentifierChoice **a,uchar **in,long len)

{
  ASIdentifierChoice *pAVar1;

  pAVar1 = (ASIdentifierChoice *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASIdentifierChoice_it);
  return pAVar1;
}
