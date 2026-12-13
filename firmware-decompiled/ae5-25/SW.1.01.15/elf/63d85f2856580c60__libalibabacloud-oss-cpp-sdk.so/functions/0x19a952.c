// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x19a952
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >::~_Vector_base() */

_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
* __thiscall
std::
_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::~_Vector_base(_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
                *this)

{
  _M_deallocate(this,*(LifeCycleTransition **)this,*(int *)(this + 8) - *(int *)this >> 5);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
