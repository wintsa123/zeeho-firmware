// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_PKCS8_PRIV_KEY_INFO
// 地址：0x127bd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO *
PEM_read_PKCS8_PRIV_KEY_INFO(FILE *fp,PKCS8_PRIV_KEY_INFO **x,undefined1 *cb,void *u)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = PEM_ASN1_read(d2i_PKCS8_PRIV_KEY_INFO + 1,"PRIVATE KEY",fp,x,cb,u);
  return pPVar1;
}
