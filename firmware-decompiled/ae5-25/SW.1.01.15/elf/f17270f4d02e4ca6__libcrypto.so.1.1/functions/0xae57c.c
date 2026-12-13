// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_DSAPublicKey
// 地址：0xae57c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * d2i_DSAPublicKey(DSA **a,uchar **pp,long length)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)ASN1_item_d2i((ASN1_VALUE **)a,pp,length,(ASN1_ITEM *)&DAT_001c862c);
  return pDVar1;
}
