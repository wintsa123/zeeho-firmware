// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0xbda2a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestInfo*, std::allocator<testing::TestInfo*> >::_Vector_base() */

_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> * __thiscall
std::_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_Vector_base
          (_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
