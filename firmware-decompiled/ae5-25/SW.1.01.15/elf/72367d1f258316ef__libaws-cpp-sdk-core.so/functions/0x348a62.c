// 功能：_Rb_tree_node<pair<const string,DocumentView>>::_M_valptr：返回节点偏移 0x10 处的值区地址。
// 名称：_M_valptr
// 地址：0x348a62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >::_M_valptr()
   const */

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
