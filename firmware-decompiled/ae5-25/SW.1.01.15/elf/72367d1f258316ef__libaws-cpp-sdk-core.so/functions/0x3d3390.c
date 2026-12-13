// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x3d3390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::begin() */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::begin(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                     *)&local_c,*(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
