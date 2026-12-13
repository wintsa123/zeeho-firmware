// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：ECPKParameters_print_fp
// 地址：0xcdaac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECPKParameters_print_fp(FILE *fp,EC_GROUP *x,int off)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x10,0x96,7,"crypto/ec/eck_prn.c",0x18);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = ECPKParameters_print(bp,x,off);
  BIO_free(bp);
  return iVar1;
}
