// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_RSA_PUBKEY
// 地址：0x1ba610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * PEM_read_RSA_PUBKEY(FILE *fp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_ASN1_read(d2i_RSA_PUBKEY,"PUBLIC KEY",fp,x,cb,u);
  return pRVar1;
}
