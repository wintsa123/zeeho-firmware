// 功能：实现 d2i_X509_ATTRIBUTE：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509_ATTRIBUTE
// 地址：0x161f88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * d2i_X509_ATTRIBUTE(X509_ATTRIBUTE **a,uchar **in,long len)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_ATTRIBUTE_it);
  return pXVar1;
}
