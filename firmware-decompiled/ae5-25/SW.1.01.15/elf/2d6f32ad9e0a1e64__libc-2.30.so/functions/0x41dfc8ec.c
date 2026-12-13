// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：posix_spawnattr_setsigmask
// 地址：0x41dfc8ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setsigmask(posix_spawnattr_t *__attr,sigset_t *__sigmask)

{
  memcpy(&__attr->__ss,__sigmask,0x80);
  return 0;
}
