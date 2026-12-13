// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x19a93a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<AlibabaCloud::OSS::LifeCycleTransition>::~allocator
            ((allocator<AlibabaCloud::OSS::LifeCycleTransition> *)this);
  return this;
}
