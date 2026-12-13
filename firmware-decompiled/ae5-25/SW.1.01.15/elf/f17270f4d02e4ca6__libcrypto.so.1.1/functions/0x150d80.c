// 功能：功能未能确认；可见对 pthread_setspecific 的调用。
// 名称：CRYPTO_THREAD_set_local
// 地址：0x150d80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_set_local(pthread_key_t *param_1,void *param_2)

{
  int iVar1;

  iVar1 = pthread_setspecific(*param_1,param_2);
  return iVar1 == 0;
}
