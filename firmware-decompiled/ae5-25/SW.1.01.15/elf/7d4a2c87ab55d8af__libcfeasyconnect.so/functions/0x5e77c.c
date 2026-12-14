// 功能：BaseTheme::changeTemperatureUintToC：把温度单位成员 this+0x1c0 设为 0（摄氏度），并输出带时间戳的调试日志。
// 名称：changeTemperatureUintToC
// 地址：0x5e77c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::changeTemperatureUintToC() */

void __thiscall BaseTheme::changeTemperatureUintToC(BaseTheme *this)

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

  *(undefined4 *)(this + 0x1c0) = 0;
  local_34 = 1;
  uStack_30 = 0x226;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::changeTemperatureUintToC()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"changeTemperatureUintToC");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x226);
  QString::QString(aQStack_38,"===|changeTemperatureUintToC");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
