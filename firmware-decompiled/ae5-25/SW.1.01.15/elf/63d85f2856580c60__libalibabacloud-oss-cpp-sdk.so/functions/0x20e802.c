// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x20e802
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifecycleRule const*,
   std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule> >
   >::__normal_iterator(AlibabaCloud::OSS::LifecycleRule const* const&) */

__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
::__normal_iterator(__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                    *this,LifecycleRule **param_1)

{
  *(LifecycleRule **)this = *param_1;
  return this;
}
