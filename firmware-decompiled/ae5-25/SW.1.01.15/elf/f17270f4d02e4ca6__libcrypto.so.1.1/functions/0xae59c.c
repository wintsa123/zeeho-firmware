// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：DSAparams_dup
// 地址：0xae59c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * DSAparams_dup(DSA *x)

{
  DSA *pDVar1;

  pDVar1 = ASN1_item_dup((ASN1_ITEM *)&DAT_001c8610,x);
  return pDVar1;
}
