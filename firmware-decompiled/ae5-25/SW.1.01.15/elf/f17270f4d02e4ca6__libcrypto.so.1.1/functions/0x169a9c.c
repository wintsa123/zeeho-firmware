// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_BASIC_CONSTRAINTS
// 地址：0x169a9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BASIC_CONSTRAINTS * d2i_BASIC_CONSTRAINTS(BASIC_CONSTRAINTS **a,uchar **in,long len)

{
  BASIC_CONSTRAINTS *pBVar1;

  pBVar1 = (BASIC_CONSTRAINTS *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)BASIC_CONSTRAINTS_it);
  return pBVar1;
}
