// 功能：QEvent 事件处理：对 FocusIn(8)/FocusOut(9) 事件打印日志，然后调用 QWidget::event 默认处理。
// 名称：event
// 地址：0x80798
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::event(QEvent*) */

void __thiscall BaseWidget::event(BaseWidget *this,QEvent *param_1)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(short *)(param_1 + 8) == 8) {
    local_24 = 1;
    uStack_20 = 0x7c;
    local_1c = "../../../baseview/basewidget.h";
    local_18 = "virtual bool BaseWidget::event(QEvent*)";
    local_14 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_28,"BaseWidget ::FocusIn");
    QDebug::~QDebug(aQStack_28);
  }
  if (*(short *)(param_1 + 8) == 9) {
    local_24 = 1;
    uStack_20 = 0x7d;
    local_1c = "../../../baseview/basewidget.h";
    local_18 = "virtual bool BaseWidget::event(QEvent*)";
    local_14 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_28,"BaseWidget ::FocusOut");
    QDebug::~QDebug(aQStack_28);
  }
  QWidget::event((QEvent *)this);
  return;
}
