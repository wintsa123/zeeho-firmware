// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
// 地址：0x15b3c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
               (LifecycleRule *param_1,LifecycleRule *param_2,allocator *param_3)

{
  __relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
            (param_1,param_2,param_3);
  return;
}
