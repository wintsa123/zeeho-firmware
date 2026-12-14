// 功能：BaseWidget::pre_button_click(int)：按键预处理；按 Linux 键码 Fn 0x1100225、右 0x1100226、上 0x1100227、下 0x110022b、左 0x110022e 分支，停止两个或三个 QTimer，调用 FUN_000f759a 取当前启动时间，打印 [BaseWidget] buttonTime 与对应全局上次按键时间戳（DAT_021366b8/0xbc、0x2a8？等），未知键直接返回。
// 名称：pre_button_click
// 地址：0xfe030
// 组件：libdashclustoractivity.so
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
    FUN_000f759a(&local_24);
    local_1c = 1;
    uStack_18 = 0x4e3;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366b8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366bc);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x1100226:
    QTimer::stop();
    QTimer::stop();
    FUN_000f759a(&local_24);
    local_1c = 1;
    uStack_18 = 0x4d1;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366b0);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366b4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x1100227:
    QTimer::stop();
    QTimer::stop();
    QTimer::stop();
    FUN_000f759a(&local_24);
    local_1c = 1;
    uStack_18 = 0x4bb;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_02136698);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_0213669c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  default:
    goto switchD_000fe046_caseD_1100228;
  case 0x110022b:
    QTimer::stop();
    QTimer::stop();
    QTimer::stop();
    FUN_000f759a(&local_24);
    local_1c = 1;
    uStack_18 = 0x4c8;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366a0);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366a4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
    break;
  case 0x110022e:
    QTimer::stop();
    QTimer::stop();
    FUN_000f759a(&local_24);
    local_1c = 1;
    uStack_18 = 0x4da;
    local_14 = "../../../baseview/basewidget.cpp";
    local_10 = "void BaseWidget::pre_button_click(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[BaseWidget]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"buttonTime");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366a8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,DAT_021366ac);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_24);
    QDebug::operator<<(pQVar1,local_20);
  }
  QDebug::~QDebug(aQStack_28);
switchD_000fe046_caseD_1100228:
  return;
}
