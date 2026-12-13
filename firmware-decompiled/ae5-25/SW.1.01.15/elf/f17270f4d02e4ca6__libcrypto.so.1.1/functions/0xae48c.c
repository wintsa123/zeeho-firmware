// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_DSA_SIG
// 地址：0xae48c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA_SIG * d2i_DSA_SIG(DSA_SIG **v,uchar **pp,long length)

{
  DSA_SIG *pDVar1;

  pDVar1 = (DSA_SIG *)ASN1_item_d2i((ASN1_VALUE **)v,pp,length,(ASN1_ITEM *)&DAT_001c85d8);
  return pDVar1;
}
