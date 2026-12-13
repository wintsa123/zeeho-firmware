// 功能：功能未能确认；可见对 jrand48_r 的调用。
// 名称：mrand48_r
// 地址：0x41d99b08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mrand48_r(drand48_data *__buffer,long *__result)

{
  int iVar1;

  if (__buffer == (drand48_data *)0x0) {
    return -1;
  }
  iVar1 = jrand48_r(__buffer->__x,__buffer,__result);
  return iVar1;
}
