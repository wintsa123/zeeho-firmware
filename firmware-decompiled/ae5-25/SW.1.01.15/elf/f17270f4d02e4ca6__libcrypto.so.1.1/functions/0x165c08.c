// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_IPAddressChoice
// 地址：0x165c08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

IPAddressChoice * d2i_IPAddressChoice(IPAddressChoice **a,uchar **in,long len)

{
  IPAddressChoice *pIVar1;

  pIVar1 = (IPAddressChoice *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)IPAddressChoice_it)
  ;
  return pIVar1;
}
