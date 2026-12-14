// 功能：连接页信号断开：断开 Api_BtPhone 与 MCUCOMModule 连接到本页的信号。
// 名称：DisConnectSignal
// 地址：0x14f6d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::DisConnectSignal() */

void __thiscall Connection::DisConnectSignal(Connection *this)

{
  QDebug *pQVar1;
  QObject *pQVar2;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (code *)0x1;
  uStack_30 = 0x13b;
  local_2c = "../Menu/MenuSet/connection/connection.cpp";
  local_28 = "void Connection::DisConnectSignal()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DisConnectSignal");
  QDebug::operator<<(pQVar1,0x13b);
  QDebug::~QDebug((QDebug *)&local_3c);
  local_38 = 0;
  local_3c = Api_BtPhone::m_signal_btphone_both_connect;
  local_34 = slot_btphone_both_connect;
  uStack_30 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),(void **)&local_3c,(QObject *)this,&local_34,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  local_3c = Api_BtPhone::m_signal_btphone_both_disconnect;
  local_38 = 0;
  local_34 = slot_btphone_both_disconnect;
  uStack_30 = 0;
  QObject::disconnectImpl
            (*(QObject **)(this + 0xb0),(void **)&local_3c,(QObject *)this,&local_34,
             (QMetaObject *)&Api_BtPhone::staticMetaObject);
  pQVar2 = (QObject *)MCUCOMModule::GetInstance();
  local_3c = MCUCOMModule::MCU_SIGNAL_INTER_OAT_BACKDOOE;
  local_38 = 0;
  local_34 = slots_enterWificonnect;
  uStack_30 = 0;
  QObject::disconnectImpl
            (pQVar2,(void **)&local_3c,(QObject *)this,&local_34,
             (QMetaObject *)&MCUCOMModule::staticMetaObject);
  return;
}
