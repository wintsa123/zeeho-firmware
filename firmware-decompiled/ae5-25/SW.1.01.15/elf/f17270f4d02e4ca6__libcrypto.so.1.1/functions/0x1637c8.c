// 功能：实现 d2i_X509：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_X509
// 地址：0x1637c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * d2i_X509(X509 **a,uchar **in,long len)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)X509_it);
  return pXVar1;
}
