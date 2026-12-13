// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：BN_print_fp
// 地址：0x94d8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_print_fp(FILE *fp,BIGNUM *a)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  iVar1 = 0;
  if (bp != (BIO *)0x0) {
    BIO_ctrl(bp,0x6a,0,fp);
    iVar1 = BN_print(bp,a);
    BIO_free(bp);
  }
  return iVar1;
}
