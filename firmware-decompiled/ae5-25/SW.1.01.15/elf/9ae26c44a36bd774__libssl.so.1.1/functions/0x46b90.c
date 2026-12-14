// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_zalloc、CRYPTO_free，使用字符串 "ssl/statem/statem_dtls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046b90
// 地址：0x46b90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_00046b90(int param_1,int param_2)

{
  void *ptr;
  void *ptr_00;
  int iVar1;

  ptr = CRYPTO_malloc(0x34,"ssl/statem/statem_dtls.c",0x3e);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x26f,0x41,"ssl/statem/statem_dtls.c",0x3f);
  }
  else {
    ptr_00 = (void *)0x0;
    if ((param_1 == 0) ||
       (ptr_00 = CRYPTO_malloc(param_1,"ssl/statem/statem_dtls.c",0x44), ptr_00 != (void *)0x0)) {
      *(void **)((int)ptr + 0x2c) = ptr_00;
      iVar1 = 0;
      if ((param_2 == 0) ||
         (iVar1 = CRYPTO_zalloc(param_1 + 7U >> 3,"ssl/statem/statem_dtls.c",0x50), iVar1 != 0)) {
        *(int *)((int)ptr + 0x30) = iVar1;
      }
      else {
        ERR_put_error(0x14,0x26f,0x41,"ssl/statem/statem_dtls.c",0x52);
        CRYPTO_free(ptr_00);
        CRYPTO_free(ptr);
        ptr = (void *)0x0;
      }
    }
    else {
      ERR_put_error(0x14,0x26f,0x41,"ssl/statem/statem_dtls.c",0x45);
      CRYPTO_free(ptr);
      ptr = (void *)0x0;
    }
  }
  return ptr;
}
