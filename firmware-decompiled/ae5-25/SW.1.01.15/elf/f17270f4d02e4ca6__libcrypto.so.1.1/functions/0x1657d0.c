// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：IPAddressRange_new
// 地址：0x1657d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IPAddressRange * IPAddressRange_new(void)

{
  IPAddressRange *pIVar1;

  pIVar1 = (IPAddressRange *)ASN1_item_new((ASN1_ITEM *)IPAddressRange_it);
  return pIVar1;
}
