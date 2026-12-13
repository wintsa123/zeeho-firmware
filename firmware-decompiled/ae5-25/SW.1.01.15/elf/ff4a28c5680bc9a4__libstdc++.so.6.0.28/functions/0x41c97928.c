// 功能：通过过程链接表转发对 __gnu_cxx::__detail::__mini_vector::erase 的调用。
// 名称：erase
// 地址：0x41c97928
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::erase(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
        *this,pair *param_1)

{
  erase(this,param_1);
  return;
}
