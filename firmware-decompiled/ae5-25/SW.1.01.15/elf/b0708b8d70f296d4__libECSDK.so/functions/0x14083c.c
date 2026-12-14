// 功能：实现 _M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>：处理相关业务逻辑；调用 block、std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> const&>、operator_new、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
// 地址：0x14083c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014085e) */
/* void std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   const&>(std::_List_iterator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >,
   std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> const&) */

void __thiscall
std::__cxx11::
list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
          (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *this,_List_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _List_node_base *this_00;
  int iVar2;
  int *piVar3;

  this_00 = operator_new(0x10);
  iVar2 = param_3[1];
  *(undefined4 *)(this_00 + 8) = *param_3;
  *(int *)(this_00 + 0xc) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
  }
  __detail::_List_node_base::_M_hook(this_00,param_2);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}
