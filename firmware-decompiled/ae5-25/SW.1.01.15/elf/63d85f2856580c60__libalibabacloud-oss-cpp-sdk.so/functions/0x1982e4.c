// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x1982e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
* __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
                *this)

{
  _M_deallocate(this,*(ObjectVersionSummary **)this,
                (*(int *)(this + 8) - *(int *)this >> 4) * -0x3b13b13b);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
