// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QApplication::style、QWidget::style，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418789cc
// 地址：0x418789cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418789cc(int param_1)

{
  QWidget *this;

  this = (QWidget *)QLayout::parentWidget(*(QLayout **)(param_1 + 4));
  if (this == (QWidget *)0x0) {
    QApplication::style();
    return;
  }
  QWidget::style(this);
  return;
}
