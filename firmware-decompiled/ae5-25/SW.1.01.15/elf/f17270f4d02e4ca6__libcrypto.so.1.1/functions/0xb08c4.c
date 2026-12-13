// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：DSA_print_fp
// 地址：0xb08c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_print_fp(FILE *bp,DSA *x,int off)

{
  BIO_METHOD *type;
  BIO *bp_00;
  int iVar1;

  type = BIO_s_file();
  bp_00 = BIO_new(type);
  if (bp_00 == (BIO *)0x0) {
    ERR_put_error(10,0x69,7,"crypto/dsa/dsa_prn.c",0x16);
    return 0;
  }
  BIO_ctrl(bp_00,0x6a,0,bp);
  iVar1 = DSA_print(bp_00,x,off);
  BIO_free(bp_00);
  return iVar1;
}
