// 功能：实现 X509_ATTRIBUTE_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：X509_ATTRIBUTE_new
// 地址：0x161fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_ATTRIBUTE * X509_ATTRIBUTE_new(void)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)ASN1_item_new((ASN1_ITEM *)X509_ATTRIBUTE_it);
  return pXVar1;
}
