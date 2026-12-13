// 功能：功能未能确认。
// 名称：posix_spawnattr_getschedpolicy
// 地址：0x41dfc8d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_getschedpolicy(posix_spawnattr_t *__attr,int *__schedpolicy)

{
  *__schedpolicy = __attr->__policy;
  return 0;
}
