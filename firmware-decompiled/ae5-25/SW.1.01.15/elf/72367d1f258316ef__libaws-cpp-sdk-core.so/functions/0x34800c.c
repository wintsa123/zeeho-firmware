// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x34800c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >
   >::_Rb_tree_impl<std::less<std::__cxx11::string >, true>::_Rb_tree_impl() */

_Rb_tree_impl<std::less<std::__cxx11::string>,true> * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_Rb_tree_impl<std::less<std::__cxx11::string>,true>::_Rb_tree_impl
          (_Rb_tree_impl<std::less<std::__cxx11::string>,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>::
  allocator((allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
             *)this);
  _Rb_tree_key_compare<std::less<std::__cxx11::string>>::_Rb_tree_key_compare
            ((_Rb_tree_key_compare<std::less<std::__cxx11::string>> *)this);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  return this;
}
