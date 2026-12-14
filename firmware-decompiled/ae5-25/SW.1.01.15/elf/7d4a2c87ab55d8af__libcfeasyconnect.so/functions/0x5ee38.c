// 功能：BaseTheme::viewShowBluetoothKey：输出带时间戳的 "===|viewShowBluetoothKey" 调试日志（基类默认空实现，由子类覆写显示蓝牙按键）。
// 名称：viewShowBluetoothKey
// 地址：0x5ee38
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowBluetoothKey() */

void BaseTheme::viewShowBluetoothKey(void)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x25b;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::viewShowBluetoothKey()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewShowBluetoothKey");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25b);
  QString::QString(aQStack_38,"===|viewShowBluetoothKey");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
