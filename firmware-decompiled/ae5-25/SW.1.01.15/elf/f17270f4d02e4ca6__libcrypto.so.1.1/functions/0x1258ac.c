// 功能：调用 PEM_ASN1_write 并返回其结果。
// 名称：PEM_write_ECPKParameters
// 地址：0x1258ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_ECPKParameters(FILE *fp,EC_GROUP *x)

{
  int iVar1;

  iVar1 = PEM_ASN1_write(i2d_ECPKParameters + 1,"EC PARAMETERS",fp,x,(EVP_CIPHER *)0x0,(uchar *)0x0,
                         0,(undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
