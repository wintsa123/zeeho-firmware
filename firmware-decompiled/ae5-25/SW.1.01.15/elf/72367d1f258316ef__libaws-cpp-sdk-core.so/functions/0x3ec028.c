// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
// 地址：0x3ec028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >
   >::destroy<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView>
   >(Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >&,
   std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   const, Aws::Crt::JsonView>*) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>>
     ::
     destroy<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
               (StlAllocator *param_1,pair *param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
            (param_1,param_2,0);
  return;
}
