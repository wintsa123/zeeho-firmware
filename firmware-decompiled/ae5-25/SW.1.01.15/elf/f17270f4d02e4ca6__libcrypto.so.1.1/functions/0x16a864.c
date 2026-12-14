// 功能：实现 d2i_POLICYINFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_POLICYINFO
// 地址：0x16a864
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

POLICYINFO * d2i_POLICYINFO(POLICYINFO **a,uchar **in,long len)

{
  POLICYINFO *pPVar1;

  pPVar1 = (POLICYINFO *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)POLICYINFO_it);
  return pPVar1;
}
