// 功能：Wi-Fi 设备页信号连接：连接 WifiControl 与 MCUCOMModule 的连接/回调信号到本页槽。
// 名称：ConnectSignal
// 地址：0x154650
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::ConnectSignal() */

void __thiscall WifiDevice::ConnectSignal(WifiDevice *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;

  uVar2 = *(undefined4 *)(this + 0x16c);
  local_34 = 0;
  local_38 = QTimer::timeout;
  local_30 = slot_connectFailedTimer;
  local_2c = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(WifiDevice::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_30;
  puVar1[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,uVar2,&local_38,this,&local_30,puVar1,0x80,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_3c);
  uVar2 = *(undefined4 *)(this + 0xbc);
  local_38 = WifiControl::staConnComplete;
  local_34 = 0;
  local_30 = slot_staConnectSuccess;
  local_2c = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::
              QSlotObject<void(WifiDevice::*)(std::__cxx11::string_const&,std::__cxx11::string_const&,bool),QtPrivate::List<std::__cxx11::string_const&,std::__cxx11::string_const&,bool>,void>
              ::impl;
  puVar1[2] = local_30;
  puVar1[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,uVar2,&local_38,this,&local_30,puVar1,0x80,0,&WifiControl::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(auStack_3c);
  uVar2 = MCUCOMModule::GetInstance();
  local_38 = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  local_34 = 0;
  local_30 = slots_enterWificonnect;
  local_2c = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(WifiDevice::*)(int),QtPrivate::List<int>,void>::impl;
  puVar1[2] = local_30;
  puVar1[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,uVar2,&local_38,this,&local_30,puVar1,0x80,0,&MCUCOMModule::staticMetaObject
            );
  QMetaObject::Connection::~Connection(auStack_3c);
  return;
}
