// 功能：_Rb_tree_node<pair<const string,DocumentView>>::_M_valptr（非 const 访问路径）：返回节点值区地址供修改。
// 名称：_M_valptr
// 地址：0x348b66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >::_M_valptr()
    */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>::_M_ptr
                    ((__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>
                      *)(this + 0x10));
  return uVar1;
}
