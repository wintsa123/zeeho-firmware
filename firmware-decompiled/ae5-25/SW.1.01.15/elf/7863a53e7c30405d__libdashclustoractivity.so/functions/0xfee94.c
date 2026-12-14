// 功能：BaseWidget::app_keyUpLong：上键长按 3 秒槽；输出带时间戳日志 [BaseWidget] ... app_keyUpLong keylong03s: 10，停止 QTimer；若 isInterceptClick(this)==0 则置 this[0x1ba]=1 并调用 button_long_click_up(this)。
// 名称：app_keyUpLong
// 地址：0xfee94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_keyUpLong() */

void __thiscall BaseWidget::app_keyUpLong(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x3dd;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::app_keyUpLong()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3dd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_keyUpLong");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keylong03s:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,10);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QTimer::stop();
  iVar2 = isInterceptClick(this);
  if (iVar2 == 0) {
    this[0x1ba] = (BaseWidget)0x1;
    button_long_click_up(this);
  }
  return;
}
