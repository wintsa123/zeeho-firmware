// 功能：实现 operator-：处理相关业务逻辑；调用 __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x1ec3ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,
   std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule> >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,
   std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule> >
   > const&, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,
   std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule> >
   > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                  ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                  ::base((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 4) * -0x45d1745d;
}
