// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 sp_device::SPDeviceManager::create、operator_new、SPDeviceManagerImpl::SPDeviceManagerImpl、SPDeviceManagerImpl::checkVersion、__android_log_print，使用字符串 "SPDeviceManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x14cd8
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManager::create(std::__cxx11::string const&) */

SPDeviceManagerImpl * sp_device::SPDeviceManager::create(string *param_1)

{
  SPDeviceManagerImpl *pSVar1;
  int iVar2;

  pSVar1 = operator_new(0x10);
  SPDeviceManagerImpl::SPDeviceManagerImpl(pSVar1);
  iVar2 = SPDeviceManagerImpl::checkVersion(pSVar1,param_1);
  if (iVar2 == 0) {
    __android_log_print(6,"SPDeviceManagerImpl","SPDeviceManager::GetInstence, checkVersion fail!");
    (**(code **)(*(int *)pSVar1 + 0x28))(pSVar1);
    pSVar1 = (SPDeviceManagerImpl *)0x0;
  }
  else {
    pSVar1 = pSVar1 + *(int *)(*(int *)pSVar1 + -0x30);
  }
  return pSVar1;
}
