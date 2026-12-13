// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_RSA_PSS_PARAMS
// 地址：0x137f3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA_PSS_PARAMS * d2i_RSA_PSS_PARAMS(RSA_PSS_PARAMS **a,uchar **in,long len)

{
  RSA_PSS_PARAMS *pRVar1;

  pRVar1 = (RSA_PSS_PARAMS *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)RSA_PSS_PARAMS_it);
  return pRVar1;
}
