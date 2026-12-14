// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::windowHandle、QWidget::nativeParentWidget，根据条件分支处理，返回处理结果。
// 名称：FUN_41892d18
// 地址：0x41892d18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41892d18(QWidget *param_1)

{
  int iVar1;
  QWidget *this;

  iVar1 = QWidget::windowHandle(param_1);
  if (iVar1 == 0) {
    this = (QWidget *)QWidget::nativeParentWidget(param_1);
    iVar1 = 0;
    if (this != (QWidget *)0x0) {
      iVar1 = QWidget::windowHandle(this);
      return iVar1;
    }
  }
  return iVar1;
}
