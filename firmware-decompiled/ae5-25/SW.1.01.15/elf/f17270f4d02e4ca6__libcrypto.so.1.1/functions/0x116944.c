// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_clear_free 的调用。
// 名称：CRYPTO_clear_realloc
// 地址：0x116944
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_clear_realloc(void *param_1,uint param_2,uint param_3,char *param_4,int param_5)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    pvVar1 = CRYPTO_malloc(param_3,param_4,param_5);
    return pvVar1;
  }
  if (param_3 == 0) {
    CRYPTO_clear_free(param_1,param_2,param_4,param_5);
    pvVar1 = (void *)0x0;
  }
  else {
    if (param_3 < param_2) {
      OPENSSL_cleanse((void *)((int)param_1 + param_3),param_2 - param_3);
      return param_1;
    }
    pvVar1 = CRYPTO_malloc(param_3,param_4,param_5);
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_1,param_2);
      CRYPTO_clear_free(param_1,param_2,param_4,param_5);
    }
  }
  return pvVar1;
}
