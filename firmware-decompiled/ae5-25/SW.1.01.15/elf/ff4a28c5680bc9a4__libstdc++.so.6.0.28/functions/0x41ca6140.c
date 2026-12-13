// 功能：bitmap_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca6140
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::allocate(unsigned int, void const*) */

void __gnu_cxx::bitmap_allocator<wchar_t>::allocate(uint param_1,void *param_2)

{
  if ((void *)0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  if (param_2 == (void *)0x1) {
    _M_allocate_single_object((bitmap_allocator<wchar_t> *)param_1);
    return;
  }
  operator_new((int)param_2 << 2);
  return;
}
