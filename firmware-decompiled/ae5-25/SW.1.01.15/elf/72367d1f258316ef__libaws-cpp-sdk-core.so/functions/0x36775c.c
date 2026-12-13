// 功能：析构 _Rb_tree_impl 对象。
// 名称：~_Rb_tree_impl
// 地址：0x36775c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Event::EventHeaderValue> >
   >::_Rb_tree_impl<std::less<std::__cxx11::string >, true>::~_Rb_tree_impl() */

_Rb_tree_impl<std::less<std::__cxx11::string>,true> * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::_Rb_tree_impl<std::less<std::__cxx11::string>,true>::~_Rb_tree_impl
          (_Rb_tree_impl<std::less<std::__cxx11::string>,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  ::~allocator((allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
                *)this);
  return this;
}
