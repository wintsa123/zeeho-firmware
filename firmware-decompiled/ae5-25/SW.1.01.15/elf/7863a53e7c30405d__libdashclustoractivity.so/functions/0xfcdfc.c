// 功能：BaseWidget::app_key_left：左键按下处理；启动 this+0x98 与 this+0xac 两个 QTimer，并输出带时间戳的 [BaseWidget] ... app_key_left 调试日志。
// 名称：app_key_left
// 地址：0xfcdfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_left() */

void __thiscall BaseWidget::app_key_left(BaseWidget *this)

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

  QTimer::start(*(int *)(this + 0x98));
  QTimer::start(*(int *)(this + 0xac));
  local_34 = 1;
  uStack_30 = 0x386;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_key_left()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x386);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_left");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_left");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  return;
}
