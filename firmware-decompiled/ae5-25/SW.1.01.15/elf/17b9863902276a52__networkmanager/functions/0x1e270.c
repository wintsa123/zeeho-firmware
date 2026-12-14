// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、operator_new、network::WMSNotifyP2pDevice::WMSNotifyP2pDevice、android::RefBase::incStrong、std::__cxx11::string::_M_assign，使用字符串 "WifiServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e270
// 地址：0x1e270
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e270(int param_1,int param_2)

{
  WMSNotifyP2pDevice *pWVar1;
  int *piVar2;
  int iVar3;
  WMSNotifyP2pDevice *local_3c;
  WMSNotifyP2pDevice *local_38;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"WifiServiceImpl","WifiServiceImpl","onWifiP2pEvent",0);
  pWVar1 = operator_new(0xb4);
  network::WMSNotifyP2pDevice::WMSNotifyP2pDevice(pWVar1);
  local_3c = pWVar1;
  android::RefBase::incStrong(pWVar1 + *(int *)(*(int *)pWVar1 + -0xc));
  *(undefined4 *)(local_3c + 4) = 1;
  *(undefined4 *)(local_3c + 8) = *(undefined4 *)(param_2 + 0x30);
  std::__cxx11::string::_M_assign((string *)(local_3c + 0xc));
  std::__cxx11::string::_M_assign((string *)(local_3c + 0x24));
  pWVar1 = local_3c;
  iVar3 = *(int *)(param_2 + 0x34);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_assign((string *)(local_3c + 0x3c));
    std::__cxx11::string::_M_assign((string *)(pWVar1 + 0x54));
    std::__cxx11::string::_M_assign((string *)(pWVar1 + 0x6c));
    std::__cxx11::string::_M_assign((string *)(pWVar1 + 0x84));
    *(undefined4 *)(pWVar1 + 0x9c) = *(undefined4 *)(iVar3 + 0x60);
    pWVar1[0xa0] = *(WMSNotifyP2pDevice *)(iVar3 + 100);
    *(undefined4 *)(pWVar1 + 0xa4) = *(undefined4 *)(iVar3 + 0x68);
    *(undefined4 *)(pWVar1 + 0xa8) = *(undefined4 *)(iVar3 + 0x6c);
  }
  local_38 = local_3c;
  if (local_3c != (WMSNotifyP2pDevice *)0x0) {
    android::RefBase::incStrong(local_3c + *(int *)(*(int *)local_3c + -0xc));
  }
  local_34 = (Mutex *)(*(int *)(param_1 + 4) + 0xc);
  android::Mutex::lock(local_34);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar2 == (int *)0x0) {
    __android_log_print(5,"WifiServiceImpl","%s, notifier not set","onWifiP2pEvent");
  }
  else {
    (**(code **)(*piVar2 + 8))(piVar2,(sp<accessory::ServiceNotify> *)&local_38);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  android::sp<accessory::ServiceNotify>::~sp((sp<accessory::ServiceNotify> *)&local_38);
  FUN_0001e254(&local_3c);
  FUN_00017d80(auStack_30);
  return 0;
}
