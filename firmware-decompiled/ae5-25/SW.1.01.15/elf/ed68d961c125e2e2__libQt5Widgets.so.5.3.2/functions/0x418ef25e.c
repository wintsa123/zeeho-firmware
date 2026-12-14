// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::isVisible、FUN_418eddca、QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ef25e
// 地址：0x418ef25e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ef25e(int param_1)

{
  int iVar1;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) | 1;
  iVar1 = QWidget::isVisible(this);
  if (iVar1 == 0) {
    return;
  }
  FUN_418eddca(param_1);
  QWidget::update(this);
  return;
}
