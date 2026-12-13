// 功能：将调用转发给外部函数 pthread_getspecific。
// 名称：pthread_getspecific
// 地址：0x420d9a90
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}
