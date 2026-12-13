// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xc2c48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestSuite*, std::allocator<testing::TestSuite*> >::~_Vector_base() */

_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> * __thiscall
std::_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::~_Vector_base
          (_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  _M_deallocate(this,*(TestSuite ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
