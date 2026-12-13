// 功能：构造 _Rb_tree 对象。
// 名称：_Rb_tree
// 地址：0x3bfdee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_Rb_tree(std::less<int> const&, std::allocator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > const&) */

less * std::
       _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
       ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator aaStack_14 [8];

  allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>(aaStack_14)
  ;
  _Rb_tree_impl<std::less<int>,true>::_Rb_tree_impl
            ((_Rb_tree_impl<std::less<int>,true> *)param_1,(less *)param_2,aaStack_14);
  allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::~allocator((allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                *)aaStack_14);
  return param_1;
}
