// 功能：析构 _Rb_tree_impl 对象。
// 名称：~_Rb_tree_impl
// 地址：0x1c4268
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_Rb_tree_impl<std::less<std::__cxx11::string >, true>::~_Rb_tree_impl() */

_Rb_tree_impl<std::less<std::__cxx11::string>,true> * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_Rb_tree_impl<std::less<std::__cxx11::string>,true>::~_Rb_tree_impl
          (_Rb_tree_impl<std::less<std::__cxx11::string>,true> *this)

{
  allocator<std::_Rb_tree_node<std::__cxx11::string>>::~allocator
            ((allocator<std::_Rb_tree_node<std::__cxx11::string>> *)this);
  return this;
}
