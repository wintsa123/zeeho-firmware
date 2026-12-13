// 功能：功能未能确认。
// 名称：posix_spawnattr_setflags
// 地址：0x41dfc30c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setflags(posix_spawnattr_t *_attr,short __flags)

{
  int iVar1;

  if ((__flags & 0xff00U) == 0) {
    _attr->__flags = __flags;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
