// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::killTimer、QWidget::update，根据条件分支处理，读写参数对象字段。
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
