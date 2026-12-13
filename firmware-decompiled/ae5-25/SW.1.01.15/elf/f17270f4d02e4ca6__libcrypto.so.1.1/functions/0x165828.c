// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：IPAddressOrRange_new
// 地址：0x165828
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IPAddressOrRange * IPAddressOrRange_new(void)

{
  IPAddressOrRange *pIVar1;

  pIVar1 = (IPAddressOrRange *)ASN1_item_new((ASN1_ITEM *)IPAddressOrRange_it);
  return pIVar1;
}
