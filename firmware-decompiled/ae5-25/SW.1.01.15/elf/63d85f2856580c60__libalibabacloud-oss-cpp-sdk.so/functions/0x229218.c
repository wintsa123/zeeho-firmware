// 功能：调用 FUN_00229338 并返回其结果。
// 名称：_M_valptr
// 地址：0x229218
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::thread::id const, std::thread> >::_M_valptr()
   const */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
          (_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_00229338(this + 4);
  return uVar1;
}
