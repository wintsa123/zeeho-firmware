// 功能：功能未能确认；可见对 pthread_key_delete 的调用。
// 名称：CRYPTO_THREAD_cleanup_local
// 地址：0x150d90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_cleanup_local(pthread_key_t *param_1)

{
  int iVar1;

  iVar1 = pthread_key_delete(*param_1);
  return iVar1 == 0;
}
