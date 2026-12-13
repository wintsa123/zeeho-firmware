// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：DSAparams_print_fp
// 地址：0xb0954
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSAparams_print_fp(FILE *fp,DSA *x)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(10,0x65,7,"crypto/dsa/dsa_prn.c",0x25);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = DSAparams_print(bp,x);
  BIO_free(bp);
  return iVar1;
}
