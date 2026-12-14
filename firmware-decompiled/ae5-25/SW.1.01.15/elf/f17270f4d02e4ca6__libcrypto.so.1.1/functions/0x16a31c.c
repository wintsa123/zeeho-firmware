// 功能：实现 X509V3_EXT_add_nconf_sk：设置、写入或发送数据；调用 NCONF_get_section、OPENSSL_sk_num、OPENSSL_sk_value、X509V3_EXT_nconf、X509_EXTENSION_get_object，操作全局量 LAB_0016a338，根据条件分支处理，包含循环遍历。
// 名称：X509V3_EXT_add_nconf_sk
// 地址：0x16a31c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_nconf_sk(CONF *conf,X509V3_CTX *ctx,char *section,stack_st_X509_EXTENSION **sk)

{
  stack_st_CONF_VALUE *psVar1;
  int iVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *obj;
  X509_EXTENSION *a;
  int iVar3;
  stack_st_X509_EXTENSION *psVar4;

  psVar1 = NCONF_get_section(conf,section);
  iVar3 = 0;
  if (psVar1 != (stack_st_CONF_VALUE *)0x0) {
    while( true ) {
      iVar2 = OPENSSL_sk_num(psVar1);
      if (iVar2 <= iVar3) {
        return 1;
      }
      iVar2 = OPENSSL_sk_value(psVar1,iVar3);
      ex = X509V3_EXT_nconf(conf,ctx,*(char **)(iVar2 + 4),*(char **)(iVar2 + 8));
      if (ex == (X509_EXTENSION *)0x0) break;
      if (ctx->flags == 2) {
        psVar4 = *sk;
        obj = X509_EXTENSION_get_object(ex);
        while (iVar2 = X509v3_get_ext_by_OBJ(psVar4,obj,-1), -1 < iVar2) {
          a = X509v3_get_ext(psVar4,iVar2);
          X509v3_delete_ext(psVar4,iVar2);
          X509_EXTENSION_free(a);
        }
LAB_0016a338:
        psVar4 = X509v3_add_ext(sk,ex,-1);
        if (psVar4 == (stack_st_X509_EXTENSION *)0x0) {
          X509_EXTENSION_free(ex);
          return 0;
        }
      }
      else if (sk != (stack_st_X509_EXTENSION **)0x0) goto LAB_0016a338;
      iVar3 = iVar3 + 1;
      X509_EXTENSION_free(ex);
    }
  }
  return 0;
}
