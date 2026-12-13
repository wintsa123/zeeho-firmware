// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_IPAddressOrRange
// 地址：0x1657f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

IPAddressOrRange * d2i_IPAddressOrRange(IPAddressOrRange **a,uchar **in,long len)

{
  IPAddressOrRange *pIVar1;

  pIVar1 = (IPAddressOrRange *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)IPAddressOrRange_it);
  return pIVar1;
}
