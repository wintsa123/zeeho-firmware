// 功能：功能未能确认；可见对 QTimer::stop、QMessageLogger::debug 的调用。
// 名称：pre_button_click
// 地址：0x6a640
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::pre_button_click(int) */

void __thiscall BaseWidget::pre_button_click(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  long local_24;
  long local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  switch(param_1) {
  case 0x1100225:
    QTimer::stop();
    QTimer::stop();
    FUN_0006386e(&local_24);
    local_1c = 1;
    uStack_18 = 0x4e3;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0758);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d075c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x1100226:
    QTimer::stop();
    QTimer::stop();
    FUN_0006386e(&local_24);
    local_1c = 1;
    uStack_18 = 0x4d1;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0750);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0754);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x1100227:
    QTimer::stop();
    QTimer::stop();
    QTimer::stop();
    FUN_0006386e(&local_24);
    local_1c = 1;
    uStack_18 = 0x4bb;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0738);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d073c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  default:
    goto switchD_0006a656_caseD_1100228;
  case 0x110022b:
    QTimer::stop();
    QTimer::stop();
    QTimer::stop();
    FUN_0006386e(&local_24);
    local_1c = 1;
    uStack_18 = 0x4c8;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0740);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0744);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x110022e:
    QTimer::stop();
    QTimer::stop();
    FUN_0006386e(&local_24);
    local_1c = 1;
    uStack_18 = 0x4da;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d0748);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_000d074c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
  }
  QDebug::~QDebug(aQStack_28);
switchD_0006a656_caseD_1100228:
  return;
}
