// 功能：功能未能确认；可见对 CRYPTO_malloc 的调用。
// 名称：CRYPTO_zalloc
// 地址：0x1168fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_zalloc(size_t param_1,char *param_2,int param_3)

{
  void *__s;

  __s = CRYPTO_malloc(param_1,param_2,param_3);
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
