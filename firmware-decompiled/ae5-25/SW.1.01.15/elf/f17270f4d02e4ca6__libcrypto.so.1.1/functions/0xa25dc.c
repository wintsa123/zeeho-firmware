// 功能：功能未能确认；可见对 BIO_new_fp、ERR_put_error 的调用。
// 名称：CONF_dump_fp
// 地址：0xa25dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_dump_fp(lhash_st_CONF_VALUE *conf,FILE *out)

{
  BIO *out_00;
  int iVar1;

  out_00 = BIO_new_fp(out,0);
  if (out_00 == (BIO *)0x0) {
    ERR_put_error(0xe,0x68,7,"crypto/conf/conf_lib.c",0x99);
    return 0;
  }
  iVar1 = CONF_dump_bio(conf,out_00);
  BIO_free(out_00);
  return iVar1;
}
