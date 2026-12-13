// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_PBKDF2PARAM
// 地址：0x71008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PBKDF2PARAM * d2i_PBKDF2PARAM(PBKDF2PARAM **a,uchar **in,long len)

{
  PBKDF2PARAM *pPVar1;

  pPVar1 = (PBKDF2PARAM *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PBKDF2PARAM_it);
  return pPVar1;
}
