// 功能：通过过程链接表转发对 pthread_key_create 的调用。
// 名称：pthread_key_create
// 地址：0x97a0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;

  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}
