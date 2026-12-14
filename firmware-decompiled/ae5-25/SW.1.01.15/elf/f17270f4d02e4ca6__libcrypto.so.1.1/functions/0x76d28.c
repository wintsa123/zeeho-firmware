// 功能：实现 NETSCAPE_SPKI_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：NETSCAPE_SPKI_new
// 地址：0x76d28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NETSCAPE_SPKI * NETSCAPE_SPKI_new(void)

{
  NETSCAPE_SPKI *pNVar1;

  pNVar1 = (NETSCAPE_SPKI *)ASN1_item_new((ASN1_ITEM *)NETSCAPE_SPKI_it);
  return pNVar1;
}
