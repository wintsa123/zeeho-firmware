// 功能：通过过程链接表转发对 mutex_destroy 的调用。
// 名称：mutex_destroy
// 地址：0x1716c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = mutex_destroy(__mutex);
  return iVar1;
}
