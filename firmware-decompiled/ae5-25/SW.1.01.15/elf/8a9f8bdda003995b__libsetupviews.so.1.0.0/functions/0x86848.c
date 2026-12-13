// 功能：SetupTime：设置 SysTime。
// 名称：setSysTime
// 地址：0x86848
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::setSysTime(int, int) */

void __thiscall SetupTime::setSysTime(SetupTime *this,int param_1,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QTime aQStack_3c [4];
  QTime aQStack_38 [4];
  time_t local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QDateTime::currentDateTime();
  QTime::QTime(aQStack_38,param_1,param_2,0,0);
  QDateTime::setTime(aQStack_3c);
  local_34 = QDateTime::toTime_t();
  iVar1 = stime(&local_34);
  local_2c = 1;
  if (iVar1 == 0) {
    local_28 = 0x73;
    local_24 = "src/extendedview/setuptime.cpp";
    local_20 = "void SetupTime::setSysTime(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
    QDebug::operator<<(pQVar2,"set time sucessful!");
  }
  else {
    local_28 = 0x75;
    local_24 = "src/extendedview/setuptime.cpp";
    local_20 = "void SetupTime::setSysTime(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
    QDebug::operator<<(pQVar2,"You don\'t have permission to change system time.");
  }
  QDebug::~QDebug(aQStack_30);
  QDateTime::~QDateTime((QDateTime *)aQStack_3c);
  return;
}
