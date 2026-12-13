// 功能：功能未能确认；可见对 _M_ptr 的调用。
// 名称：_M_valptr
// 地址：0x3decd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::thread::id const, std::thread> >::_M_valptr()
   const */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
          (_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<std::pair<std::thread::id_const,std::thread>>::_M_ptr
                    ((__aligned_buffer<std::pair<std::thread::id_const,std::thread>> *)(this + 4));
  return uVar1;
}
