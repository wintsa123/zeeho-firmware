// 功能：QWidgetPrivate：设置 Modal_sys。
// 名称：setModal_sys
// 地址：0x4189328e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setModal_sys() */

void QWidgetPrivate::setModal_sys(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;
  QWidget *this;

  this = *(QWidget **)(in_r0 + 4);
  iVar1 = QWidget::windowHandle(this);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = QWidget::windowHandle(this);
  uVar3 = QWidget::windowModality(this);
  QWindow::setModality(uVar2,uVar3,extraout_r2,in_r3);
  return;
}
