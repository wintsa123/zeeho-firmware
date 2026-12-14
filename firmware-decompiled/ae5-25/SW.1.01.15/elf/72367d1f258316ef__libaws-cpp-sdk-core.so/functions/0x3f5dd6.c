// 功能：以 const string_view 参数在原始存储拷贝构造 string_view 元素，用于未初始化填充。
// 名称：_S_construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
// 地址：0x3f5dd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::__construct_helper<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::_S_construct<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const&) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::
     _S_construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
               (StlAllocator *param_1,basic_string_view *param_2,basic_string_view *param_3)

{
  basic_string_view *pbVar1;

  pbVar1 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
  construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
            ((new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)param_1,
             param_2,pbVar1);
  return;
}
