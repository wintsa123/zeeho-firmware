// 功能：通过过程链接表转发对 pthread_key_delete 的调用。
// 名称：pthread_key_delete
// 地址：0x97868
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
  int iVar1;

  iVar1 = pthread_key_delete(__key);
  return iVar1;
}
