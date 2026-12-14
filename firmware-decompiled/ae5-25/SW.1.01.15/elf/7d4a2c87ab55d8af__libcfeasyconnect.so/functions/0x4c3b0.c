// 功能：DashTheme01::callProgress：启动 this+0x21c 处定时器，输出调试日志并以 ShowPhone(this,5,号码,"") 显示通话中界面。
// 名称：callProgress
// 地址：0x4c3b0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callProgress(QString, QString) */

void __thiscall DashTheme01::callProgress(DashTheme01 *this,QString *param_2,QString *param_3)

{
  QDebug *pQVar1;
  RefCount *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 399;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "virtual void DashTheme01::callProgress(QString, QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callProgress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,399);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug((QDebug *)&local_30);
  QTimer::start(*(int *)(this + 0x21c));
  local_30 = *(RefCount **)param_2;
  if (*(int *)(local_30 + 4) == 0) {
    local_30 = *(RefCount **)param_3;
    QtPrivate::RefCount::ref(local_30);
    QString::QString((QString *)&local_2c,"");
    ShowPhone(this,5,&local_30,(QString *)&local_2c);
  }
  else {
    QtPrivate::RefCount::ref(local_30);
    QString::QString((QString *)&local_2c,"");
    ShowPhone(this,5,&local_30,(QString *)&local_2c);
  }
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  return;
}
