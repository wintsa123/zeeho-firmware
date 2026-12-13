// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：appWidgetShow
// 地址：0x101f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appWidgetShow(unsigned int) */

void __thiscall BaseWidget::appWidgetShow(BaseWidget *this,uint param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x59a;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::appWidgetShow(uint32_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x59a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"appWidgetShow");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"appWidgetShow==============");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  if ((this[0x260] == (BaseWidget)0x0) && (*(int *)(this + 0x198) != 6)) {
    QWidget::show();
  }
  QWidget::show();
  this[0x1b8] = (BaseWidget)0x0;
  refreshSetting(this);
  return;
}
