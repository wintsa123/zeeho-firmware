// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x1952e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::ObjectVersionSummary>::~allocator
            ((allocator<AlibabaCloud::OSS::ObjectVersionSummary> *)this);
  return this;
}
