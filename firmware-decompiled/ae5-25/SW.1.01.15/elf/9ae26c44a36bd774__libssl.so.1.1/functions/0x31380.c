// 功能：实现 SSL_COMP_add_compression_method：设置、写入或发送数据；调用 COMP_get_type、CRYPTO_mem_ctrl、CRYPTO_malloc、CRYPTO_THREAD_run_once、OPENSSL_sk_find，使用字符串 "ssl/ssl_ciph.c"，并访问全局量 DAT_00075490，根据条件分支处理。
// 名称：SSL_COMP_add_compression_method
// 地址：0x31380
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_COMP_add_compression_method(int id,COMP_METHOD *cm)

{
  int iVar1;
  int *ptr;
  int reason;

  if (cm == (COMP_METHOD *)0x0) {
    return 1;
  }
  iVar1 = COMP_get_type(cm);
  if (iVar1 == 0) {
    return 1;
  }
  if (id - 0xc1U < 0x3f) {
    CRYPTO_mem_ctrl(3);
    ptr = CRYPTO_malloc(0xc,"ssl/ssl_ciph.c",0x7bc);
    if (ptr == (int *)0x0) {
      CRYPTO_mem_ctrl(2);
      iVar1 = 0x7bf;
      reason = 0x41;
    }
    else {
      *ptr = id;
      ptr[2] = (int)cm;
      CRYPTO_THREAD_run_once(&DAT_00075490,&LAB_0002f320_1);
      if (DAT_000753c0 != 0) {
        iVar1 = OPENSSL_sk_find(DAT_000753c0,ptr);
        if (-1 < iVar1) {
          CRYPTO_free(ptr);
          CRYPTO_mem_ctrl(2);
          iVar1 = 0x7c9;
          reason = 0x135;
          goto LAB_0003141a;
        }
        if ((DAT_000753c0 != 0) && (iVar1 = OPENSSL_sk_push(DAT_000753c0,ptr), iVar1 != 0)) {
          CRYPTO_mem_ctrl(2);
          return 0;
        }
      }
      CRYPTO_free(ptr);
      CRYPTO_mem_ctrl(2);
      iVar1 = 2000;
      reason = 0x41;
    }
  }
  else {
    iVar1 = 0x7b6;
    reason = 0x133;
  }
LAB_0003141a:
  ERR_put_error(0x14,0xa5,reason,"ssl/ssl_ciph.c",iVar1);
  return 1;
}
