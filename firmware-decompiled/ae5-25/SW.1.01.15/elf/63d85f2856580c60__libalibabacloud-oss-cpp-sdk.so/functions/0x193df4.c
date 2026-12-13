// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x193df4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::_Vector_base(std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule> >&&) */

_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>> *
__thiscall
std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
::_Vector_base(_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
               *this,_Vector_base *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,(_Vector_impl *)param_1);
  return this;
}
