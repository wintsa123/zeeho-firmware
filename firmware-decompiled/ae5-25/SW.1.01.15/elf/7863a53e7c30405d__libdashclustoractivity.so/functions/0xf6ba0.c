// 功能：BaseTheme：更新 FCWLightState。
// 名称：updateFCWLightState
// 地址：0xf6ba0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateFCWLightState(int) */

void __thiscall BaseTheme::updateFCWLightState(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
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
  uStack_38 = 0x54a;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::updateFCWLightState(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"updateFCWLightState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x54a);
  QString::QString(aQStack_44,"===|updateFCWLightState: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  if (*(DrawRadar **)(this + 0x10c) != (DrawRadar *)0x0) {
    DrawRadar::updateFCWState(*(DrawRadar **)(this + 0x10c),param_1);
  }
  return;
}
