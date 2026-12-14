// 功能：实现 d2i_X509_NAME_ENTRY：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_NAME_ENTRY
// 地址：0x1628f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * d2i_X509_NAME_ENTRY(X509_NAME_ENTRY **a,uchar **in,long len)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = (X509_NAME_ENTRY *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_NAME_ENTRY_it)
  ;
  return pXVar1;
}
