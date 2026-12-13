// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_ASN1_GENERALIZEDTIME
// 地址：0x1decd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * d2i_ASN1_GENERALIZEDTIME(ASN1_GENERALIZEDTIME **a,uchar **in,long len)

{
  ASN1_GENERALIZEDTIME *pAVar1;

  pAVar1 = (ASN1_GENERALIZEDTIME *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_GENERALIZEDTIME_it);
  return pAVar1;
}
