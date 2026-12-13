// 功能：_Rb_tree：返回尾后迭代器。
// 名称：end
// 地址：0x1c6c06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string > >::end() const */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::end(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      *this)

{
  undefined4 local_c;

  _Rb_tree_const_iterator<std::__cxx11::string>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::__cxx11::string> *)&local_c,
             (_Rb_tree_node_base *)(this + 4));
  return local_c;
}
