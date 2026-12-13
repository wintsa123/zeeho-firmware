// 功能：SPWifiEventListenerImpl：处理 WifiStaEvent 事件。
// 名称：onWifiStaEvent
// 地址：0x1698c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::onWifiStaEvent(network::WifiStaEventDetail const&) */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::onWifiStaEvent
          (SPWifiEventListenerImpl *this,WifiStaEventDetail *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","onWifiStaEvent",0);
  local_34 = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_34);
  iVar4 = *(int *)(this + 0x20);
  for (iVar2 = 0; iVar2 != iVar4; iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0x1c) + iVar2 * 8 + 4);
    (**(code **)(*piVar1 + 8))(piVar1,param_1);
  }
  if (iVar2 == 0) {
    __android_log_print(5,"SPWifiManagerImpl","[%s:%d] no callback object!\n","onWifiStaEvent",0x9f)
    ;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00015f04(auStack_30);
  return uVar3;
}
