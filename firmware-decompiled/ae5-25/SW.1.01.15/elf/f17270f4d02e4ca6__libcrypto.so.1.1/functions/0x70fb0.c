// 功能：实现 d2i_PBE2PARAM：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PBE2PARAM
// 地址：0x70fb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PBE2PARAM * d2i_PBE2PARAM(PBE2PARAM **a,uchar **in,long len)

{
  PBE2PARAM *pPVar1;

  pPVar1 = (PBE2PARAM *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PBE2PARAM_it);
  return pPVar1;
}
