// 功能：实现 posix_spawnattr_getflags：处理相关业务逻辑；返回处理结果。
// 名称：posix_spawnattr_getflags
// 地址：0x41dfc300
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_getflags(posix_spawnattr_t *__attr,short *__flags)

{
  *__flags = __attr->__flags;
  return 0;
}
