// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、QMessageLogger::debug 的调用。
// 名称：ConnectSignal
// 地址：0x1522a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::ConnectSignal() */

void __thiscall BtPhone::ConnectSignal(BtPhone *this)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  undefined4 *puVar3;
  undefined1 auStack_48 [4];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar1 = Api_BtPhone::getInstance();
  local_3c = (code *)0x1;
  local_38 = 0x10a;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::ConnectSignal()";
  local_2c = "default";
  *(undefined4 *)(this + 0xc0) = uVar1;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ConnectSignal");
  QDebug::operator<<(pQVar2,0x10a);
  QDebug::~QDebug((QDebug *)&local_44);
  uVar1 = *(undefined4 *)(this + 0xe8);
  local_40 = 0;
  local_44 = QTimer::timeout;
  local_3c = slot_connectFailedTimer;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(BtPhone::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar1,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  local_38 = 0x10c;
  local_3c = (code *)0x1;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::ConnectSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ConnectSignal");
  QDebug::operator<<(pQVar2,0x10c);
  QDebug::~QDebug((QDebug *)&local_44);
  uVar1 = *(undefined4 *)(this + 0xc0);
  local_40 = 0;
  local_44 = Api_BtPhone::m_signal_btphone_both_connect;
  local_3c = slot_btphone_both_connect;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(BtPhone::*)(QByteArray),QtPrivate::List<QByteArray>,void>
              ::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar1,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  local_38 = 0x10e;
  local_3c = (code *)0x1;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::ConnectSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ConnectSignal");
  QDebug::operator<<(pQVar2,0x10e);
  QDebug::~QDebug((QDebug *)&local_44);
  uVar1 = *(undefined4 *)(this + 0xc0);
  local_44 = Api_BtPhone::m_signal_btphone_both_disconnect;
  local_40 = 0;
  local_3c = slot_btphone_both_disconnect;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  puVar3[1] = QtPrivate::QSlotObject<void(BtPhone::*)(QByteArray),QtPrivate::List<QByteArray>,void>
              ::impl;
  puVar3[2] = local_3c;
  *puVar3 = 1;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar1,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  local_38 = 0x110;
  local_3c = (code *)0x1;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::ConnectSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ConnectSignal");
  QDebug::operator<<(pQVar2,0x110);
  QDebug::~QDebug((QDebug *)&local_44);
  uVar1 = *(undefined4 *)(this + 0xc0);
  local_40 = 0;
  local_44 = Api_BtPhone::m_signal_local_bt_name;
  local_3c = slot_local_bt_name;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(BtPhone::*)(QString),QtPrivate::List<QString>,void>::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar1,(QDebug *)&local_44,this,&local_3c,puVar3,0x80,0,
             &Api_BtPhone::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  local_38 = 0x112;
  local_3c = (code *)0x1;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::ConnectSignal()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ConnectSignal");
  QDebug::operator<<(pQVar2,0x112);
  QDebug::~QDebug((QDebug *)&local_44);
  return;
}
