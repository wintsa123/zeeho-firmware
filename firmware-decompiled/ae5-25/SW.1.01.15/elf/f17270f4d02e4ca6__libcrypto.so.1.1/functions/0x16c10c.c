// 功能：实现 d2i_EDIPARTYNAME：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_EDIPARTYNAME
// 地址：0x16c10c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EDIPARTYNAME * d2i_EDIPARTYNAME(EDIPARTYNAME **a,uchar **in,long len)

{
  EDIPARTYNAME *pEVar1;

  pEVar1 = (EDIPARTYNAME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)EDIPARTYNAME_it);
  return pEVar1;
}
