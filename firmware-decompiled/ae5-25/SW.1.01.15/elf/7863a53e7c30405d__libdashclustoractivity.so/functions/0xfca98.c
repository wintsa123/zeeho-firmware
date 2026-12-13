// 功能：功能未能确认；可见对 QTimer::stop、QTimer::start 的调用。
// 名称：app_key_up
// 地址：0xfca98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_up() */

void __thiscall BaseWidget::app_key_up(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (-1 < *(int *)(*(int *)(this + 0x200) + 8)) {
    QTimer::stop();
  }
  if (*(int *)(this + 0x23c) == 0) {
    QTimer::start(*(int *)(this + 0x204));
  }
  QTimer::start(*(int *)(this + 0x8c));
  QTimer::start(*(int *)(this + 0xa0));
  local_34 = 1;
  uStack_30 = 0x35a;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_key_up()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x35a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_up");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_up");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  return;
}
