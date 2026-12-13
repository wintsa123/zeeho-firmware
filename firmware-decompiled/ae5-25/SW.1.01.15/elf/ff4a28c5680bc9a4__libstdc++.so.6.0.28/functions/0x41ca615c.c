// 功能：bitmap_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41ca615c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::deallocate(wchar_t*, unsigned int) */

void __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::deallocate
          (bitmap_allocator<wchar_t> *this,wchar_t *param_1,uint param_2)

{
  if (param_1 == (wchar_t *)0x0) {
    return;
  }
  if (param_2 == 1) {
    _M_deallocate_single_object(this,param_1);
    return;
  }
  operator_delete(param_1);
  return;
}
