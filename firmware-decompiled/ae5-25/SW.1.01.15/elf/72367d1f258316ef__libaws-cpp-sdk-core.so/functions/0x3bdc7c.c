// 功能：返回 map<string,Profile> 树节点内 pair<const string,Profile> 值的指针（节点偏移0x10）。
// 名称：_M_valptr
// 地址：0x3bdc7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >::_M_valptr() */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
          _M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *)
                 (this + 0x10));
  return uVar1;
}
