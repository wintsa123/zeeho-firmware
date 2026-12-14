// 功能：车型字节 +0x3f 不等于 0x1b 且输入非零时请求弹窗 0x38「上电自检故障」。本槽不主动隐藏。
// 名称：slots_poweron_selftest_fault
// 地址：0x368a0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_poweron_selftest_fault(int) */

void __thiscall DialogControl::slots_poweron_selftest_fault(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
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
  uStack_38 = 0x5ce;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_poweron_selftest_fault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5ce);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_poweron_selftest_fault");
  QString::QString(aQStack_44,"===|slots_poweron_selftest_fault: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x3f] == (DialogControl)0x1b) {
    local_3c = 1;
    uStack_38 = 0x5d1;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_poweron_selftest_fault(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5d1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_poweron_selftest_fault");
    QString::QString(aQStack_40,"===|slots_poweron_selftest_fault Error BikeType");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  else if (param_1 != 0) {
    QString::QString((QString *)&local_3c,&DAT_000691a3);
    // 0x36a42 传入提示编号和子项 0，0x691a3 对应「上电自检故障」。
    showFlault(this,0x38,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
