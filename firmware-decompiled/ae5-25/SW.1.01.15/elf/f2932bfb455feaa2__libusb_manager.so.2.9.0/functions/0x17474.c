// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 sp_usb::SPUsbManager::create、operator_new、SPUsbManagerImpl::SPUsbManagerImpl、SPUsbManagerImpl::checkVersion、__android_log_print，使用字符串 "SPUsbManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x17474
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManager::create(std::__cxx11::string const&) */

SPUsbManagerImpl * sp_usb::SPUsbManager::create(string *param_1)

{
  SPUsbManagerImpl *pSVar1;
  int iVar2;

  pSVar1 = operator_new(0x18);
  SPUsbManagerImpl::SPUsbManagerImpl(pSVar1);
  iVar2 = SPUsbManagerImpl::checkVersion(pSVar1,param_1);
  if (iVar2 == 0) {
    __android_log_print(6,"SPUsbManagerImpl","SPUsbManager::GetInstence, checkVersion fail!");
    (**(code **)(*(int *)pSVar1 + 0xa0))(pSVar1);
    pSVar1 = (SPUsbManagerImpl *)0x0;
  }
  else {
    pSVar1 = pSVar1 + *(int *)(*(int *)pSVar1 + -0xa8);
  }
  return pSVar1;
}
