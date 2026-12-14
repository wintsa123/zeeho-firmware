// 功能：返回 map<string,SsoSession> 红黑树节点中 pair<const string,SsoSession> 键值对的地址（偏移0x10）。
// 名称：_M_valptr
// 地址：0x3bdd32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession>
   >::_M_valptr() */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
_M_valptr(_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
          *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
          _M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                  *)(this + 0x10));
  return uVar1;
}
