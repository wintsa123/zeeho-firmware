// 功能：输入等于 1 时请求弹窗 0x48「请踢起边撑骑行」。本槽不主动隐藏。
// 名称：slots_sidestand_ready_failed
// 地址：0x38334
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_sidestand_ready_failed(int) */

void __thiscall DialogControl::slots_sidestand_ready_failed(DialogControl *this,int param_1)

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
  uStack_38 = 0x677;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_sidestand_ready_failed(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x677);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_sidestand_ready_failed");
  QString::QString(aQStack_44,"===|slots_sidestand_ready_failed:%1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 1) {
    QString::QString((QString *)&local_3c,&DAT_00069a51);
    // 0x3842e 传入提示编号和子项 0，0x69a51 对应「请踢起边撑骑行」。
    showFlault(this,0x48,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
