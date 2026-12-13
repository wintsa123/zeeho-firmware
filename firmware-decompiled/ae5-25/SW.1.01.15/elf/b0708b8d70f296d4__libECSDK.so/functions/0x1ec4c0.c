// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_SXNET
// 地址：0x1ec4c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

SXNET * d2i_SXNET(SXNET **a,uchar **in,long len)

{
  SXNET *pSVar1;

  pSVar1 = (SXNET *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)SXNET_it);
  return pSVar1;
}
