// 功能：实现 X509V3_add_value_uchar：设置、写入或发送数据；调用 CRYPTO_strdup、CRYPTO_malloc、OPENSSL_sk_push、ERR_put_error、OPENSSL_sk_new_null，使用字符串 "crypto/x509v3/v3_utl.c"，并访问全局量 LAB_00170556，根据条件分支处理。
// 名称：X509V3_add_value_uchar
// 地址：0x170648
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_add_value_uchar(char *name,char *value,stack_st_CONF_VALUE **extlist)

{
  char *ptr;
  char *ptr_00;
  undefined4 *ptr_01;
  int iVar1;
  stack_st_CONF_VALUE *psVar2;

  psVar2 = *extlist;
  if (name == (char *)0x0) {
    ptr = (char *)0x0;
LAB_00170556:
    ptr_00 = (char *)0x0;
    if (((value != (char *)0x0) &&
        (ptr_00 = CRYPTO_strdup(value,"crypto/x509v3/v3_utl.c",0x2e), ptr_00 == (char *)0x0)) ||
       (ptr_01 = CRYPTO_malloc(0xc,"crypto/x509v3/v3_utl.c",0x30), ptr_01 == (undefined4 *)0x0))
    goto LAB_001705a4;
    if (psVar2 != (stack_st_CONF_VALUE *)0x0) {
      ptr_01[1] = ptr;
      ptr_01[2] = ptr_00;
      psVar2 = *extlist;
      *ptr_01 = 0;
      iVar1 = OPENSSL_sk_push(psVar2,ptr_01);
      if (iVar1 != 0) {
        return 1;
      }
      ERR_put_error(0x22,0x69,0x41,"crypto/x509v3/v3_utl.c",0x3b);
      goto LAB_001705be;
    }
    psVar2 = (stack_st_CONF_VALUE *)OPENSSL_sk_new_null();
    *extlist = psVar2;
    if (psVar2 != (stack_st_CONF_VALUE *)0x0) {
      *ptr_01 = 0;
      ptr_01[1] = ptr;
      ptr_01[2] = ptr_00;
      iVar1 = OPENSSL_sk_push(psVar2,ptr_01);
      if (iVar1 != 0) {
        return 1;
      }
    }
    ERR_put_error(0x22,0x69,0x41,"crypto/x509v3/v3_utl.c",0x3b);
  }
  else {
    ptr = CRYPTO_strdup(name,"crypto/x509v3/v3_utl.c",0x2c);
    if (ptr != (char *)0x0) goto LAB_00170556;
    ptr_00 = (char *)0x0;
LAB_001705a4:
    ptr_01 = (undefined4 *)0x0;
    ERR_put_error(0x22,0x69,0x41,"crypto/x509v3/v3_utl.c",0x3b);
    if (psVar2 != (stack_st_CONF_VALUE *)0x0) goto LAB_001705be;
    ptr_01 = (undefined4 *)0x0;
  }
  OPENSSL_sk_free(*extlist);
  *extlist = (stack_st_CONF_VALUE *)0x0;
LAB_001705be:
  CRYPTO_free(ptr_01);
  CRYPTO_free(ptr);
  CRYPTO_free(ptr_00);
  return 0;
}
