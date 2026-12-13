// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_DSA_PUBKEY
// 地址：0x125630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * PEM_read_DSA_PUBKEY(FILE *fp,DSA **x,undefined1 *cb,void *u)

{
  DSA *pDVar1;

  pDVar1 = PEM_ASN1_read(d2i_DSA_PUBKEY + 1,"PUBLIC KEY",fp,x,cb,u);
  return pDVar1;
}
