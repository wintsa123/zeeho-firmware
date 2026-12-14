// 功能：实现 TS_CONF_load_certs：查询、读取或获取所需数据；调用 BIO_new_file、OPENSSL_sk_new_null、ERR_put_error、PEM_X509_INFO_read_bio、OPENSSL_sk_num，使用字符串 "crypto/ts/ts_conf.c"，根据条件分支处理，包含循环遍历。
// 名称：TS_CONF_load_certs
// 地址：0x151560
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int TS_CONF_load_certs(char *param_1)

{
  BIO *bp;
  int iVar1;
  stack_st_X509_INFO *psVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  bp = BIO_new_file(param_1,"r");
  if ((bp == (BIO *)0x0) || (iVar1 = OPENSSL_sk_new_null(), iVar1 == 0)) {
    psVar2 = (stack_st_X509_INFO *)0x0;
    ERR_put_error(0x2f,0x9a,0x89,"crypto/ts/ts_conf.c",0x51);
    iVar1 = 0;
  }
  else {
    psVar2 = PEM_X509_INFO_read_bio(bp,(stack_st_X509_INFO *)0x0,(undefined1 *)0x0,(void *)0x0);
    iVar5 = 0;
    while( true ) {
      iVar3 = OPENSSL_sk_num(psVar2);
      iVar6 = iVar5 + 1;
      if (iVar3 <= iVar5) break;
      piVar4 = (int *)OPENSSL_sk_value(psVar2,iVar5);
      iVar5 = iVar6;
      if (*piVar4 != 0) {
        OPENSSL_sk_push(iVar1);
        *piVar4 = 0;
      }
    }
  }
  OPENSSL_sk_pop_free(psVar2,X509_INFO_free + 1);
  BIO_free(bp);
  return iVar1;
}
