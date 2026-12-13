// 功能：__mini_vector：在末尾添加元素。
// 名称：push_back
// 地址：0x41ca4f9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>
   >::push_back(std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*> const&) */

void __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::push_back(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
            *this,pair *param_1)

{
  undefined4 uVar1;
  pair *ppVar2;

  ppVar2 = *(pair **)(this + 4);
  if (*(pair **)(this + 8) == ppVar2) {
    insert(this,*(pair **)(this + 8),param_1);
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)ppVar2 = *(undefined4 *)param_1;
  *(undefined4 *)(ppVar2 + 4) = uVar1;
  *(pair **)(this + 4) = ppVar2 + 8;
  return;
}
