// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x21996a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::thread, std::allocator<std::thread> >::_M_get_Tp_allocator() const */

_Vector_base<std::thread,std::allocator<std::thread>> * __thiscall
std::_Vector_base<std::thread,std::allocator<std::thread>>::_M_get_Tp_allocator
          (_Vector_base<std::thread,std::allocator<std::thread>> *this)

{
  return this;
}
