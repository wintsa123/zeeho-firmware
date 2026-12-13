// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifeCycleTransition,std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>>
// 地址：0x1ec616
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifeCycleTransition,
   std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>
   >(AlibabaCloud::OSS::LifeCycleTransition*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifeCycleTransition,std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>>
          (LifeCycleTransition *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *)&local_c,param_1);
  return local_c;
}
