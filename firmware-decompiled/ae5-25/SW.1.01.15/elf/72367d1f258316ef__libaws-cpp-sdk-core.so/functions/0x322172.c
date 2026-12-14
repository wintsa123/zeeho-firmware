// 功能：返回红黑树节点中保存的 std::pair<键,值> 值对象的地址（含非 const 重载）
// 名称：_M_valptr
// 地址：0x322172
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >::_M_valptr() const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string_const,long_long>>::_M_ptr
                    ((__aligned_membuf<std::pair<std::__cxx11::string_const,long_long>> *)
                     (this + 0x10));
  return uVar1;
}
