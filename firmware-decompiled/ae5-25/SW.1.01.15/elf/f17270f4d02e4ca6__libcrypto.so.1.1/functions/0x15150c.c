// 功能：实现 TS_CONF_load_cert：查询、读取或获取所需数据；调用 BIO_new_file、PEM_read_bio_X509_AUX、ERR_put_error、BIO_free，使用字符串 "crypto/ts/ts_conf.c"，根据条件分支处理，返回处理结果。
// 名称：TS_CONF_load_cert
// 地址：0x15150c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * TS_CONF_load_cert(char *param_1)

{
  BIO *bp;
  X509 *pXVar1;

  bp = BIO_new_file(param_1,"r");
  if ((bp == (BIO *)0x0) ||
     (pXVar1 = PEM_read_bio_X509_AUX(bp,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0),
     pXVar1 == (X509 *)0x0)) {
    ERR_put_error(0x2f,0x99,0x89,"crypto/ts/ts_conf.c",0x36);
    BIO_free(bp);
    return (X509 *)0x0;
  }
  BIO_free(bp);
  return pXVar1;
}
