// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x22f722
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned int, std::allocator<unsigned int> >::~_Vector_base() */

_Vector_base<unsigned_int,std::allocator<unsigned_int>> * __thiscall
std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
          (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *this)

{
  _M_deallocate(this,*(uint **)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
