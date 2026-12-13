// 功能：功能未能确认；可见对 BIO_new_fp、X509V3_EXT_print 的调用。
// 名称：X509V3_EXT_print_fp
// 地址：0x16e604
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_print_fp(FILE *out,X509_EXTENSION *ext,int flag,int indent)

{
  BIO *out_00;
  int iVar1;

  out_00 = BIO_new_fp(out,0);
  iVar1 = 0;
  if (out_00 != (BIO *)0x0) {
    iVar1 = X509V3_EXT_print(out_00,ext,flag,indent);
    BIO_free(out_00);
  }
  return iVar1;
}
