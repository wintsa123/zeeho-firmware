// 功能：实现 __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::L…：复制、移动或整理数据；使用常量 0x001ec77c。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ec768
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ec77c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifecycleRule*
   std::__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule>(std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>, AlibabaCloud::OSS::LifecycleRule*,
   std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

LifecycleRule *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LifecycleRule *pLVar1;

  pLVar1 = uninitialized_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
