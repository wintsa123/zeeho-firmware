// 功能：返回红黑树节点中 pair<string const, Profile> 值存储区的地址（节点偏移 0x10）。
// 名称：_M_valptr
// 地址：0x3b9036
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >::_M_valptr()
   const */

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
