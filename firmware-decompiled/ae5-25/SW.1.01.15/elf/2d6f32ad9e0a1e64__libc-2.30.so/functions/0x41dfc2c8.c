// 功能：调用 memset 按字节填充内存。
// 名称：posix_spawnattr_init
// 地址：0x41dfc2c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_init(posix_spawnattr_t *__attr)

{
  memset(__attr,0,0x150);
  return 0;
}
