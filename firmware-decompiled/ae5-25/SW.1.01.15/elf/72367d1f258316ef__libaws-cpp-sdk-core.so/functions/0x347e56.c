// 功能：构造 map 对象。
// 名称：map
// 地址：0x347e56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, Aws::Utils::DocumentView, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> > >::map() */

map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
* __thiscall
std::
map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::map(map<std::__cxx11::string,Aws::Utils::DocumentView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
      *this)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
              *)this);
  return this;
}
