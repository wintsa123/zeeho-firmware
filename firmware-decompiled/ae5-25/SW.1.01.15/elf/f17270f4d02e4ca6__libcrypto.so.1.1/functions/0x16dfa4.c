// 功能：实现 d2i_PKEY_USAGE_PERIOD：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKEY_USAGE_PERIOD
// 地址：0x16dfa4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKEY_USAGE_PERIOD * d2i_PKEY_USAGE_PERIOD(PKEY_USAGE_PERIOD **a,uchar **in,long len)

{
  PKEY_USAGE_PERIOD *pPVar1;

  pPVar1 = (PKEY_USAGE_PERIOD *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKEY_USAGE_PERIOD_it);
  return pPVar1;
}
