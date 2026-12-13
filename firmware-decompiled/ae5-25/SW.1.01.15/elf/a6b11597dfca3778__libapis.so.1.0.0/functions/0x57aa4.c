// 功能：WifiControl：初始化 WifiChangeListener。
// 名称：initWifiChangeListener
// 地址：0x57aa4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::initWifiChangeListener() */

void __thiscall WifiControl::initWifiChangeListener(WifiControl *this)

{
  QDebug *pQVar1;
  QTimer *this_00;
  Connection aCStack_38 [4];
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  uStack_28 = 0x121;
  local_24 = "wifictrl/wificontrol.cpp";
  local_20 = "void WifiControl::initWifiChangeListener()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
  QDebug::operator<<(pQVar1,"===initWifiChangeListener=======");
  QDebug::~QDebug((QDebug *)&local_34);
  if (*(int *)(this + 0x88) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x88) = this_00;
    local_34 = QTimer::timeout;
    local_30 = 0;
    local_2c = slotsGetWifiState;
    uStack_28 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>
              (aCStack_38,this_00,QTimer::timeout,0,this,slotsGetWifiState,0,0);
    QMetaObject::Connection::~Connection(aCStack_38);
    QTimer::start(*(int *)(this + 0x88));
  }
  return;
}
