// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cb674、QWidget::updateGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cc130
// 地址：0x418cc130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cc130(int param_1)

{
  QWidget *this;

  if (*(int *)(param_1 + 0x110) == 0) {
    this = *(QWidget **)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
    FUN_418cb674();
    QWidget::updateGeometry(this);
    return;
  }
  return;
}
