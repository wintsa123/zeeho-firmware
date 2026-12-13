// 功能：功能未能确认；可见对 QObject::killTimer、QWidget::update 的调用。
// 名称：FUN_418c17a2
// 地址：0x418c17a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c17a2(int param_1)

{
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x168) = 0;
  if (this == (QWidget *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x154) != -1) {
    QObject::killTimer((int)this);
  }
  if (*(int *)(param_1 + 0x15c) != -1) {
    QObject::killTimer((int)this);
  }
  *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  QWidget::update(this);
  return;
}
