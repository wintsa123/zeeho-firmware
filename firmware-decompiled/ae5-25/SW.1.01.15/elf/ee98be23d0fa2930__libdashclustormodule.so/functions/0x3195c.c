// 功能：api_btphone_getBatteryLevel，把电量 param_1 存入 this+0x4a8 并发出 m_signal_btBatteryLevel 信号。
// 名称：api_btphone_getBatteryLevel
// 地址：0x3195c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_getBatteryLevel(int) */

void __thiscall Api_BtPhone::api_btphone_getBatteryLevel(Api_BtPhone *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 499;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::api_btphone_getBatteryLevel(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_4c,pQVar1);
  local_50 = QTime::currentTime();
  ::operator<<(aQStack_48,aQStack_4c,&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"api_btphone_getBatteryLevel");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,499);
  QString::number((int)aQStack_44,param_1);
  operator+((char *)aQStack_40,(QString *)"str_batterylevel:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  *(int *)(this + 0x4a8) = param_1;
  m_signal_btBatteryLevel((uchar)this);
  return;
}
