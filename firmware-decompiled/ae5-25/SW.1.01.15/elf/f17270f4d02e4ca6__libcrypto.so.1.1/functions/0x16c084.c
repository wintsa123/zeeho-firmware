// 功能：实现 d2i_GENERAL_NAME：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_GENERAL_NAME
// 地址：0x16c084
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

GENERAL_NAME * d2i_GENERAL_NAME(GENERAL_NAME **a,uchar **in,long len)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = (GENERAL_NAME *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)GENERAL_NAME_it);
  return pGVar1;
}
