// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
// 地址：0x140ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>
   >(std::_List_iterator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >,
   std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>&&) */

void __thiscall
std::__cxx11::
list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
          (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
           *this,_List_node_base *param_2,undefined4 *param_3)

{
  _List_node_base *this_00;
  undefined4 uVar1;
  undefined4 uVar2;

  this_00 = operator_new(0x10);
  uVar2 = *param_3;
  uVar1 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  *(undefined4 *)(this_00 + 8) = uVar2;
  *(undefined4 *)(this_00 + 0xc) = uVar1;
  __detail::_List_node_base::_M_hook(this_00,param_2);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}
