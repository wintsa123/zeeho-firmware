// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xbaa2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  allocator<testing::TestPartResult>::~allocator((allocator<testing::TestPartResult> *)this);
  return this;
}
