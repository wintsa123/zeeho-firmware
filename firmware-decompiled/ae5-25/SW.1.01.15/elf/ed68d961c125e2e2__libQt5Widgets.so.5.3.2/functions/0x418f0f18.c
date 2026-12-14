// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QPushButton::focusOutEvent、QFocusEvent::reason、autoDefault、QWidget::window、QMetaObject::cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x418f0f18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::focusOutEvent(QFocusEvent*) */

void QPushButton::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QFocusEvent::reason();
  if (((iVar1 != 4) && (iVar1 = autoDefault((QPushButton *)param_1), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(iVar2 + 0x13c) << 0x1d) < 0)) {
    QWidget::window((QWidget *)param_1);
    iVar1 = QMetaObject::cast((QObject *)&QDialog::staticMetaObject);
    if (iVar1 == 0) {
      *(byte *)(iVar2 + 0x13c) = *(byte *)(iVar2 + 0x13c) & 0xfb;
    }
    else {
      QDialogPrivate::setDefault(*(QDialogPrivate **)(iVar1 + 4),(QPushButton *)0x0);
    }
  }
  QAbstractButton::focusOutEvent(param_1);
  iVar1 = FUN_4186e0fe(iVar2 + 0x134);
  if ((iVar1 == 0) || (-1 < *(int *)(*(int *)(iVar1 + 0x14) + 4) << 0x10)) {
    return;
  }
  QAbstractButton::setDown((QAbstractButton *)param_1,true);
  return;
}
