// 功能：输入为 1 且满足车型条件时请求弹窗 0x53「电池温度过低」。允许车型 0x1b，或 +0x45 高两位均置位的 0x81、0x1c。本槽不主动隐藏。
// 名称：slots_low_battery_temperature
// 地址：0x395b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_low_battery_temperature(int) */

void __thiscall DialogControl::slots_low_battery_temperature(DialogControl *this,int param_1)

{
  DialogControl DVar1;
  QDebug *pQVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x6fb;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_low_battery_temperature(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6fb);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_low_battery_temperature");
  QString::QString(aQStack_44,"===|slots_low_battery_temperature: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  DVar1 = this[0x3f];
  if ((((DVar1 == (DialogControl)0x81) || (DVar1 == (DialogControl)0x1c)) &&
      (((byte)this[0x45] & 0xc0) == 0xc0)) || (DVar1 == (DialogControl)0x1b)) {
    if (param_1 == 1) {
      QString::QString((QString *)&local_3c,&DAT_0006a0d5);
      // 0x39770 传入提示编号和子项 0，0x6a0d5 对应「电池温度过低」。
      showFlault(this,0x53,0,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
  }
  else {
    local_3c = 1;
    uStack_38 = 0x6fd;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_low_battery_temperature(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6fd);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_low_battery_temperature");
    QString::QString(aQStack_40,"===|slots_low_battery_temperature Error BikeType");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  return;
}
