// 功能：实现 X509V3_EXT_print_fp：输出日志或调试信息；调用 BIO_new_fp、X509V3_EXT_print、BIO_free，根据条件分支处理，返回处理结果。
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
