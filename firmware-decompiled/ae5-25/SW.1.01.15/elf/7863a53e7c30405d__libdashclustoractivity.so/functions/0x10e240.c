// 功能：BaseWidget：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x10e240
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::eventFilter(QObject*, QEvent*) */

void __thiscall BaseWidget::eventFilter(BaseWidget *this,QObject *param_1,QEvent *param_2)

{
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(short *)(param_2 + 8) == 6) {
    local_2c = 1;
    uStack_28 = 0x466;
    local_24 = "../../../baseview/basewidget.cpp";
    local_20 = "virtual bool BaseWidget::eventFilter(QObject*, QEvent*)";
    local_1c = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_30,"Widget::eventFilter QEvent::KeyPress");
    QDebug::~QDebug(aQStack_30);
  }
  QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  return;
}
