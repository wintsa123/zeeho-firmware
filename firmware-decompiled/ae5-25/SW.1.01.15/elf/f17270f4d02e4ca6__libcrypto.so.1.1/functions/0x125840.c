// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_ECPKParameters
// 地址：0x125840
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * PEM_read_ECPKParameters(FILE *fp,EC_GROUP **x,undefined1 *cb,void *u)

{
  EC_GROUP *pEVar1;

  pEVar1 = PEM_ASN1_read(d2i_ECPKParameters + 1,"EC PARAMETERS",fp,x,cb,u);
  return pEVar1;
}
