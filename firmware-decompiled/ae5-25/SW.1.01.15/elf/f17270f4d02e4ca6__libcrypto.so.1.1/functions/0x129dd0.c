// 功能：实现 d2i_PKCS12：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS12
// 地址：0x129dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * d2i_PKCS12(PKCS12 **a,uchar **in,long len)

{
  PKCS12 *pPVar1;

  pPVar1 = (PKCS12 *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS12_it);
  return pPVar1;
}
