// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::Lif…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >、std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>、std::move_iterator<AlibabaCl…
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
// 地址：0x1ec14c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ec170 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifeCycleTransition*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >(AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&)
    */

LifeCycleTransition *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          (LifeCycleTransition *param_1,LifeCycleTransition *param_2,LifeCycleTransition *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  LifeCycleTransition *pLVar2;

  __make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifeCycleTransition,std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::LifeCycleTransition,std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>>
                    (param_2);
  pLVar2 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition>
                     (uVar1,uVar1,param_3,param_4);
  return pLVar2;
}
