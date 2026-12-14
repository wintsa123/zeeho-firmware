// 功能：Menu::SecondInitWidget：输出调试日志；全局标志 DAT_02135d58 非零时获取 Api_BtPhone 单例并一次性连接来电、去电、通话进度三个信号到 Menu 槽，随后清除该标志。
// 名称：SecondInitWidget
// 地址：0x119134
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SecondInitWidget() */

void __thiscall Menu::SecondInitWidget(Menu *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [4];
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 uStack_58;
  code *local_54;
  undefined4 uStack_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (code *)0x1;
  uStack_38 = 0x1d2;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::SecondInitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_44,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SecondInitWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SecondInitWidget");
  QDebug::operator<<(pQVar1,0x1d2);
  QDebug::~QDebug((QDebug *)&local_44);
  if (DAT_02135d58 != '\0') {
    uVar2 = Api_BtPhone::getInstance();
    local_60 = 0;
    local_64 = Api_BtPhone::m_signal_btphone_callcomming;
    local_5c = slot_BtphoneCallcomming;
    uStack_58 = 0;
    QObject::
    connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>
              (&local_3c,uVar2,Api_BtPhone::m_signal_btphone_callcomming,0,this,
               slot_BtphoneCallcomming,0,0);
    QMetaObject::Connection::~Connection(&local_3c);
    local_54 = Api_BtPhone::m_signal_btphone_outgoing;
    uStack_50 = 0;
    local_4c = slot_BtphoneOutgoing;
    uStack_48 = 0;
    QObject::
    connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>
              (&local_3c,uVar2,Api_BtPhone::m_signal_btphone_outgoing,0,this,slot_BtphoneOutgoing,0,
               0);
    QMetaObject::Connection::~Connection(&local_3c);
    local_44 = Api_BtPhone::m_signal_callprogressNum;
    uStack_40 = 0;
    local_3c = slot_CallprogressNum;
    uStack_38 = 0;
    QObject::
    connect<void(Api_BtPhone::*)(_BTAddr,QString,QString),void(Menu::*)(_BTAddr,QString,QString)>
              (auStack_68,uVar2,Api_BtPhone::m_signal_callprogressNum,0,this,slot_CallprogressNum,0,
               0);
    QMetaObject::Connection::~Connection(auStack_68);
    DAT_02135d58 = '\0';
  }
  return;
}
