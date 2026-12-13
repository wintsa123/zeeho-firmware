// 功能：功能未能确认；可见对 QObject::disconnectImpl、MCUCOMModule::GetInstance 的调用。
// 名称：DisConnectSignal
// 地址：0x158e60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::DisConnectSignal() */

void __thiscall WifiConnect::DisConnectSignal(WifiConnect *this)

{
  QObject *pQVar1;
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 uStack_24;

  local_2c = 0;
  local_30 = WifiControl::staConnComplete;
  local_28 = slot_staConnectSuccess;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xbc),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&WifiControl::staticMetaObject);
  local_30 = WifiControl::staUpateNetworks;
  local_2c = 0;
  local_28 = slot_staScanSuccess;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xbc),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&WifiControl::staticMetaObject);
  pQVar1 = (QObject *)MCUCOMModule::GetInstance();
  local_30 = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  local_2c = 0;
  local_28 = slots_checkVersion;
  uStack_24 = 0;
  QObject::disconnectImpl
            (pQVar1,&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&MCUCOMModule::staticMetaObject);
  return;
}
