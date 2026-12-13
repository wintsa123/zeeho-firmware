// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：posix_spawnattr_getsigdefault
// 地址：0x41dfc2dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_getsigdefault(posix_spawnattr_t *__attr,sigset_t *__sigdefault)

{
  memcpy(__sigdefault,&__attr->__sd,0x80);
  return 0;
}
