// 功能：实现 d2i_PBKDF2PARAM：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PBKDF2PARAM
// 地址：0x1e199c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PBKDF2PARAM * d2i_PBKDF2PARAM(PBKDF2PARAM **a,uchar **in,long len)

{
  PBKDF2PARAM *pPVar1;

  pPVar1 = (PBKDF2PARAM *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PBKDF2PARAM_it);
  return pPVar1;
}
