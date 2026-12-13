// 功能：QWidgetPrivate：设置 WindowFilePath_helper。
// 名称：setWindowFilePath_helper
// 地址：0x418839d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowFilePath_helper(QString const&) */

void QWidgetPrivate::setWindowFilePath_helper(QString *param_1)

{
  undefined1 auStack_14 [8];

  if ((*(int *)(*(int *)(param_1 + 0x40) + 4) != 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x14) + 4) == 0)) {
    QWidget::windowTitle();
    setWindowTitle_helper(param_1);
    FUN_4186e0ca(auStack_14);
  }
  return;
}
