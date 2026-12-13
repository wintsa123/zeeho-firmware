// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0xd5ca4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_Vector_base() */

_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> * __thiscall
std::_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_Vector_base(_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
             *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
