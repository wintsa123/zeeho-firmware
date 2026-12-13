// 功能：通过过程链接表转发对 pthread_attr_setaffinity_np 的调用。
// 名称：pthread_attr_setaffinity_np
// 地址：0x301324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  iVar1 = pthread_attr_setaffinity_np(__attr,__cpusetsize,__cpuset);
  return iVar1;
}
