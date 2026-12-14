// 功能：BaseWidget::app_key_right：右键按下处理；启动 this+0x94 与 this+0xa8 两个 QTimer（长按/连发计时），并输出带时间戳的 [BaseWidget] ... app_key_right 调试日志。
// 名称：app_key_right
// 地址：0xfccf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_right() */

void __thiscall BaseWidget::app_key_right(BaseWidget *this)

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

  QTimer::start(*(int *)(this + 0x94));
  QTimer::start(*(int *)(this + 0xa8));
  local_34 = 1;
  uStack_30 = 0x37a;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_key_right()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x37a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_right");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_key_right");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  return;
}
