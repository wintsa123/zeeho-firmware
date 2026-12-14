// 功能：实现 CRYPTO_THREAD_write_lock：设置、写入或发送数据；调用 pthread_rwlock_wrlock，返回处理结果。
// 名称：CRYPTO_THREAD_write_lock
// 地址：0x150d18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_write_lock(pthread_rwlock_t *param_1)

{
  int iVar1;

  iVar1 = pthread_rwlock_wrlock(param_1);
  return iVar1 == 0;
}
