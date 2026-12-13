// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_USERNOTICE
// 地址：0x16a900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

USERNOTICE * d2i_USERNOTICE(USERNOTICE **a,uchar **in,long len)

{
  USERNOTICE *pUVar1;

  pUVar1 = (USERNOTICE *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)USERNOTICE_it);
  return pUVar1;
}
