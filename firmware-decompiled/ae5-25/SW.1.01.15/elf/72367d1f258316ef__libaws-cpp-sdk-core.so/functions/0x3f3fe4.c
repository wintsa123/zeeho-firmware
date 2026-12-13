// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3f3fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::emplace_back<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >&&) */

void __thiscall
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::emplace_back<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
          (vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,basic_string_view *param_1)

{
  basic_string_view *pbVar1;
  undefined4 uVar2;
  basic_string_view *pbVar3;

  if (*(int *)(this + 8) == *(int *)(this + 0xc)) {
    uVar2 = end(this);
    pbVar1 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>((type *)param_1);
    _M_realloc_insert<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(this,uVar2,pbVar1);
  }
  else {
    pbVar3 = *(basic_string_view **)(this + 8);
    pbVar1 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>((type *)param_1);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
    ::
    construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
              ((StlAllocator *)this,pbVar3,pbVar1);
    *(int *)(this + 8) = *(int *)(this + 8) + 8;
  }
  return;
}
