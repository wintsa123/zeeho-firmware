// 功能：功能未能确认；可见对 SPWifiManagerImpl::SPWifiManagerImpl、SPWifiManagerImpl::checkVerion 的调用。
// 名称：create
// 地址：0x175f0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManager::create(std::__cxx11::string const&) */

SPWifiManagerImpl * spnetwork::SPWifiManager::create(string *param_1)

{
  SPWifiManagerImpl *this;
  int iVar1;
  sp<android::ProcessState> local_2c [4];
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","create",0);
  this = operator_new(0x14);
  SPWifiManagerImpl::SPWifiManagerImpl(this);
  iVar1 = SPWifiManagerImpl::checkVerion(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"SPWifiManagerImpl",&LAB_00017d2e);
    (**(code **)(*(int *)this + 4))(this);
    this = (SPWifiManagerImpl *)0x0;
  }
  else {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_2c);
  }
  FUN_00015f04(auStack_28);
  return this;
}
