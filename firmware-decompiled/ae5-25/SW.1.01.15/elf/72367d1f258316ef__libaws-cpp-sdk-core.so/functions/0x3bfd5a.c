// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x3bfd5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, long long>,
   std::_Select1st<std::pair<std::__cxx11::string const, long long> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > >::begin() const */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::begin(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>> *)&local_c,
             *(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
