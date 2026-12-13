// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：IPAddressChoice_new
// 地址：0x165c38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IPAddressChoice * IPAddressChoice_new(void)

{
  IPAddressChoice *pIVar1;

  pIVar1 = (IPAddressChoice *)ASN1_item_new((ASN1_ITEM *)IPAddressChoice_it);
  return pIVar1;
}
