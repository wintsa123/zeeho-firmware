// 功能：实现 unregistStaEventListener：处理相关业务逻辑；调用 spnetwork::SPWifiManagerImpl::unregistStaEventListener、FUN_00015e20、SPWifiEventListenerImpl::unregistStaEventListener、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，返回处理结果。
// 名称：unregistStaEventListener
// 地址：0x16e44
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::unregistStaEventListener(spnetwork::SPWifiStaEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::unregistStaEventListener
          (SPWifiManagerImpl *this,SPWifiStaEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","unregistStaEventListener",0);
  SPWifiEventListenerImpl::unregistStaEventListener
            (*(SPWifiEventListenerImpl **)(this + 0xc),param_1);
  FUN_00015f04(auStack_28);
  return 0;
}
