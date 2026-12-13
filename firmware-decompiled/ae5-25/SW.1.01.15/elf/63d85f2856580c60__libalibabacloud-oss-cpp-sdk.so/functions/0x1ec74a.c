// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifecycleRule,std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>>
// 地址：0x1ec74a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifecycleRule,
   std::move_iterator<AlibabaCloud::OSS::LifecycleRule*> >(AlibabaCloud::OSS::LifecycleRule*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifecycleRule,std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>>
          (LifecycleRule *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::LifecycleRule*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::LifecycleRule*> *)&local_c,param_1);
  return local_c;
}
