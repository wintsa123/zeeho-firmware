// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x197f62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>> *
__thiscall
std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                *this)

{
  _M_deallocate(this,*(LifecycleRule **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x45d1745d)
  ;
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
