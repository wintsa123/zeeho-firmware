// 功能：通过过程链接表转发对 pthread_equal 的调用。
// 名称：pthread_equal
// 地址：0x303404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_equal(pthread_t __thread1,pthread_t __thread2)

{
  int iVar1;

  iVar1 = pthread_equal(__thread1,__thread2);
  return iVar1;
}
