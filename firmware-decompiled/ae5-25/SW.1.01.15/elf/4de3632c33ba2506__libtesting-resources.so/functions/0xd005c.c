// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xd005c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_get_Tp_allocator() const */

_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> * __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
_M_get_Tp_allocator(_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                    *this)

{
  return this;
}
