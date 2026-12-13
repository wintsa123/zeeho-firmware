// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：NAME_CONSTRAINTS_new
// 地址：0x16d0bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NAME_CONSTRAINTS * NAME_CONSTRAINTS_new(void)

{
  NAME_CONSTRAINTS *pNVar1;

  pNVar1 = (NAME_CONSTRAINTS *)ASN1_item_new((ASN1_ITEM *)NAME_CONSTRAINTS_it);
  return pNVar1;
}
