// 功能：实现 d2i_PKCS12_SAFEBAG：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS12_SAFEBAG
// 地址：0x129ed8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * d2i_PKCS12_SAFEBAG(PKCS12_SAFEBAG **a,uchar **in,long len)

{
  PKCS12_SAFEBAG *pPVar1;

  pPVar1 = (PKCS12_SAFEBAG *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS12_SAFEBAG_it);
  return pPVar1;
}
