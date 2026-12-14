// 功能：Wi-Fi 设备页信号断开：断开 WifiControl::staConnComplete 与 MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE 到本页的槽连接。
// 名称：DisConnectSignal
// 地址：0x154798
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::DisConnectSignal() */

void __thiscall WifiDevice::DisConnectSignal(WifiDevice *this)

{
  QObject *pQVar1;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 uStack_1c;

  local_24 = 0;
  local_28 = WifiControl::staConnComplete;
  local_20 = slot_staConnectSuccess;
  uStack_1c = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xbc),&local_28,(QObject *)this,&local_20,
             (QMetaObject *)&WifiControl::staticMetaObject);
  pQVar1 = (QObject *)MCUCOMModule::GetInstance();
  local_28 = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  local_24 = 0;
  local_20 = slots_enterWificonnect;
  uStack_1c = 0;
  QObject::disconnectImpl
            (pQVar1,&local_28,(QObject *)this,&local_20,
             (QMetaObject *)&MCUCOMModule::staticMetaObject);
  return;
}
