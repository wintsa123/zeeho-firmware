// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：IPAddressFamily_new
// 地址：0x165c90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IPAddressFamily * IPAddressFamily_new(void)

{
  IPAddressFamily *pIVar1;

  pIVar1 = (IPAddressFamily *)ASN1_item_new((ASN1_ITEM *)IPAddressFamily_it);
  return pIVar1;
}
