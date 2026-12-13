// 功能：功能未能确认；可见对 QObject::disconnectImpl 的调用。
// 名称：DisConnectSignal
// 地址：0x166b88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::DisConnectSignal() */

void __thiscall BtFindDevice::DisConnectSignal(BtFindDevice *this)

{
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 uStack_24;

  local_2c = 0;
  local_30 = Api_BtPhone::m_signal_btDiscover;
  local_28 = slot_btDiscover;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  local_30 = Api_BtPhone::m_signal_btphone_both_connect;
  local_2c = 0;
  local_28 = slot_btphone_both_connect;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  local_30 = Api_BtPhone::m_signal_btphone_both_disconnect;
  local_2c = 0;
  local_28 = slot_btphone_both_disconnect;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  local_30 = Api_BtPhone::m_signal_local_bt_name;
  local_2c = 0;
  local_28 = slot_local_bt_name;
  uStack_24 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),&local_30,(QObject *)this,&local_28,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  return;
}
