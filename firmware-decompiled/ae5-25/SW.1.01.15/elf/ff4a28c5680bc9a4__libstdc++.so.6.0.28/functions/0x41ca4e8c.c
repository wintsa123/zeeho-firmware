// 功能：__mini_vector：按下标访问元素。
// 名称：operator[]
// 地址：0x41ca4e8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*> >::operator[](unsigned int) const */

int __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::operator[](__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
             *this,uint param_1)

{
  return *(int *)this + param_1 * 8;
}
