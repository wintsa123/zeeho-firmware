// 功能：实现 IPAddressChoice_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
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
