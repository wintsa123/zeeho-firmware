// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ec498
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::destroy<AlibabaCloud::OSS::LifecycleRule>(std::allocator<AlibabaCloud::OSS::LifecycleRule>&,
   AlibabaCloud::OSS::LifecycleRule*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
     destroy<AlibabaCloud::OSS::LifecycleRule>(allocator *param_1,LifecycleRule *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
  destroy<AlibabaCloud::OSS::LifecycleRule>
            ((new_allocator<AlibabaCloud::OSS::LifecycleRule> *)param_1,param_2);
  return;
}
