// 功能：通过过程链接表转发对 ASN1_item_d2i 的调用。
// 名称：ASN1_item_d2i
// 地址：0x20d78
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_VALUE * ASN1_item_d2i(ASN1_VALUE **val,uchar **in,long len,ASN1_ITEM *it)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i(val,in,len,it);
  return pAVar1;
}
