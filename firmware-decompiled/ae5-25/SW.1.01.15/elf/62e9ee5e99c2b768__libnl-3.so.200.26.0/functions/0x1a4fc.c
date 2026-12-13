// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// 名称：nl_data_alloc
// 地址：0x1a4fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t * nl_data_alloc(void *param_1,size_t param_2)

{
  size_t *__ptr;
  void *__dest;

  __ptr = calloc(1,8);
  if (__ptr != (size_t *)0x0) {
    __dest = calloc(1,param_2);
    __ptr[1] = (size_t)__dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      __ptr = (size_t *)0x0;
    }
    else {
      *__ptr = param_2;
      if (param_1 != (void *)0x0) {
        memcpy(__dest,param_1,param_2);
      }
    }
  }
  return __ptr;
}
