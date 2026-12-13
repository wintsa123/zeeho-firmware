// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：X509_REQ_print_fp
// 地址：0x159d7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_print_fp(FILE *bp,X509_REQ *req)

{
  BIO_METHOD *type;
  BIO *bp_00;
  int iVar1;

  type = BIO_s_file();
  bp_00 = BIO_new(type);
  if (bp_00 == (BIO *)0x0) {
    ERR_put_error(0xb,0x7a,7,"crypto/x509/t_req.c",0x1b);
    return 0;
  }
  BIO_ctrl(bp_00,0x6a,0,bp);
  iVar1 = X509_REQ_print(bp_00,req);
  BIO_free(bp_00);
  return iVar1;
}
