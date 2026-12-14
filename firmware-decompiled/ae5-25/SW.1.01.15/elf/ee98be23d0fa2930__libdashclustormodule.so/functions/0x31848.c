// 功能：api_btphone_getSignalLevel，发出蓝牙信号等级信号 m_signal_btSignalLevel 并记录 str_signallevel 调试日志。
// 名称：api_btphone_getSignalLevel
// 地址：0x31848
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_getSignalLevel(int) */

void __thiscall Api_BtPhone::api_btphone_getSignalLevel(Api_BtPhone *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  m_signal_btSignalLevel((uchar)this);
  local_34 = 1;
  uStack_30 = 0x1e8;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::api_btphone_getSignalLevel(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"api_btphone_getSignalLevel");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e8);
  QString::number((int)aQStack_3c,param_1);
  operator+((char *)aQStack_38,(QString *)"str_signallevel:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  return;
}
