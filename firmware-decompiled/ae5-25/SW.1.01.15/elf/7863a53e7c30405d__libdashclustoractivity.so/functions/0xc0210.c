// 功能：DashTheme01：初始化 ViewUi。
// 名称：initViewUi
// 地址：0xc0210
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::initViewUi() */

void DashTheme01::initViewUi(void)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x14b;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "virtual void DashTheme01::initViewUi()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_40,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_3c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x14b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initViewUi");
  QString::QString(aQStack_38,"===|initViewUi start");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QString::~QString(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  return;
}
