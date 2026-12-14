// 功能：实现 d2i_NOTICEREF：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_NOTICEREF
// 地址：0x1ecb70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

NOTICEREF * d2i_NOTICEREF(NOTICEREF **a,uchar **in,long len)

{
  NOTICEREF *pNVar1;

  pNVar1 = (NOTICEREF *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)NOTICEREF_it);
  return pNVar1;
}
