// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PBEPARAM
// 地址：0x70dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PBEPARAM * d2i_PBEPARAM(PBEPARAM **a,uchar **in,long len)

{
  PBEPARAM *pPVar1;

  pPVar1 = (PBEPARAM *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PBEPARAM_it);
  return pPVar1;
}
