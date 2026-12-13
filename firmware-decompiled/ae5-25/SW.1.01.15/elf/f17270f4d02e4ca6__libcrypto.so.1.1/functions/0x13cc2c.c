// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：RSA_print_fp
// 地址：0x13cc2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_print_fp(FILE *fp,RSA *r,int offset)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(4,0x74,7,"crypto/rsa/rsa_prn.c",0x16);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = RSA_print(bp,r,offset);
  BIO_free(bp);
  return iVar1;
}
