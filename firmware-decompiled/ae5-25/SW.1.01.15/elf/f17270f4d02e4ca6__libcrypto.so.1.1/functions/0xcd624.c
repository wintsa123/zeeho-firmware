// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：ECParameters_print_fp
// 地址：0xcd624
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECParameters_print_fp(FILE *fp,EC_KEY *key)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x10,0x94,0x20,"crypto/ec/eck_prn.c",0x36);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = ECParameters_print(bp,key);
  BIO_free(bp);
  return iVar1;
}
