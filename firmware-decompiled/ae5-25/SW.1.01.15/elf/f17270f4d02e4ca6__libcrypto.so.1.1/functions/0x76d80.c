// 功能：实现 X509_VAL_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：X509_VAL_new
// 地址：0x76d80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VAL * X509_VAL_new(void)

{
  X509_VAL *pXVar1;

  pXVar1 = (X509_VAL *)ASN1_item_new((ASN1_ITEM *)X509_VAL_it);
  return pXVar1;
}
