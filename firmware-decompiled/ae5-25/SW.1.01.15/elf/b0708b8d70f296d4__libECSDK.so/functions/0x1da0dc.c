// 功能：功能未能确认；可见对 asn1_item_combine_free 的调用。
// 名称：ASN1_item_free
// 地址：0x1da0dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_item_free(ASN1_VALUE *val,ASN1_ITEM *it)

{
  ASN1_VALUE *local_c [2];

  local_c[0] = val;
  asn1_item_combine_free(local_c,it,0);
  return;
}
