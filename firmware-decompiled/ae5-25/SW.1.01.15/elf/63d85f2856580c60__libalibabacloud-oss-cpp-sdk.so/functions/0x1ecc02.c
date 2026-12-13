// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x1ecc02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleTransition*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,
   AlibabaCloud::OSS::LifeCycleTransition*>(std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,
   std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,
   AlibabaCloud::OSS::LifeCycleTransition*) */

LifeCycleTransition *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>,AlibabaCloud::OSS::LifeCycleTransition*>
          (undefined4 param_1,undefined4 param_2,LifeCycleTransition *param_3)

{
  bool bVar1;
  LifeCycleTransition *pLVar2;
  LifeCycleTransition *pLVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  LifeCycleTransition *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pLVar2 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(local_14);
    pLVar3 = (LifeCycleTransition *)
             move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::operator*
                       ((move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *)local_1c);
    _Construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
              (pLVar2,pLVar3);
    move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::operator++
              ((move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *)local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
