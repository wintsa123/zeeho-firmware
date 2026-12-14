// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QWidget::focusOutEvent、focusPolicy、update、QApplication::autoSipEnabled、FUN_418739be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x4188148c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusOutEvent(QFocusEvent*) */

void QWidget::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = focusPolicy((QWidget *)param_1);
  if ((iVar1 != 0) || (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f)) {
    update((QWidget *)param_1);
  }
  iVar1 = QApplication::autoSipEnabled();
  if ((iVar1 == 0) || (iVar1 = FUN_418739be(param_1,0xe), iVar1 == 0)) {
    return;
  }
  QGuiApplication::inputMethod();
  QInputMethod::hide();
  return;
}
