// 功能：实现 nl_data_alloc_attr：初始化、分配或创建对象并建立所需关联；调用 nla_data、nla_len、calloc、free、memcpy，根据条件分支处理，返回处理结果。
// 名称：nl_data_alloc_attr
// 地址：0x1a538
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t * nl_data_alloc_attr(undefined4 param_1)

{
  size_t *__ptr;
  void *__dest;
  void *__src;
  size_t __size;

  __src = (void *)nla_data();
  __size = nla_len(param_1);
  __ptr = calloc(1,8);
  if (__ptr != (size_t *)0x0) {
    __dest = calloc(1,__size);
    __ptr[1] = (size_t)__dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      __ptr = (size_t *)0x0;
    }
    else {
      *__ptr = __size;
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,__size);
      }
    }
  }
  return __ptr;
}
