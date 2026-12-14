// 功能：连接页信号连接：连接 Api_BtPhone 的蓝牙电话连接状态信号与 MCUCOMModule 的相关信号到本页槽。
// 名称：ConnectSignal
// 地址：0x14f514
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::ConnectSignal() */

void __thiscall Connection::ConnectSignal(Connection *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_48 [4];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (code *)0x1;
  local_38 = 0x130;
  local_34 = "../Menu/MenuSet/connection/connection.cpp";
  local_30 = "void Connection::ConnectSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectSignal");
  QDebug::operator<<(pQVar1,0x130);
  QDebug::~QDebug((QDebug *)&local_44);
  uVar2 = Api_BtPhone::getInstance();
  *(undefined4 *)(this + 0xb0) = uVar2;
  local_40 = 0;
  local_44 = Api_BtPhone::m_signal_btphone_both_connect;
  local_3c = slot_btphone_both_connect;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(Connection::*)(QByteArray),QtPrivate::List<QByteArray>,void>::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar2,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  uVar2 = *(undefined4 *)(this + 0xb0);
  local_44 = Api_BtPhone::m_signal_btphone_both_disconnect;
  local_40 = 0;
  local_3c = slot_btphone_both_disconnect;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  puVar3[1] = QtPrivate::
              QSlotObject<void(Connection::*)(QByteArray),QtPrivate::List<QByteArray>,void>::impl;
  *puVar3 = 1;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar2,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  uVar2 = MCUCOMModule::GetInstance();
  local_44 = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  local_40 = 0;
  local_3c = slots_enterWificonnect;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(Connection::*)(int),QtPrivate::List<int>,void>::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar2,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  return;
}
