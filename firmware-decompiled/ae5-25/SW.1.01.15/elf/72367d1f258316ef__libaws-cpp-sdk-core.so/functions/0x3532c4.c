// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x3532c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::_M_get_Tp_allocator()
    */

_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_get_Tp_allocator
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this)

{
  return this;
}
