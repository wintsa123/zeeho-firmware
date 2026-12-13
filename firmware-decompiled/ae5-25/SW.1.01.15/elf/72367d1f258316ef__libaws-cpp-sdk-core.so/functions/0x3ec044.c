// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3ec044
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >
   >::deallocate(Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >&,
   std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >*, unsigned int) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>>
     ::deallocate(StlAllocator *param_1,_Rb_tree_node *param_2,uint param_3)

{
  Aws::Crt::
  StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  ::deallocate((_Rb_tree_node *)param_1,(uint)param_2);
  return;
}
