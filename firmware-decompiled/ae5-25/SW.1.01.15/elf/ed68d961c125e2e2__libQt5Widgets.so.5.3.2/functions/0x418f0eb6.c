// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QPushButton::focusInEvent、QFocusEvent::reason、autoDefault、QWidget::window、QMetaObject::cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x418f0eb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::focusInEvent(QFocusEvent*) */

void QPushButton::focusInEvent(QFocusEvent *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = QFocusEvent::reason();
  if (((iVar2 != 4) && (iVar2 = autoDefault((QPushButton *)param_1), iVar2 != 0)) &&
     (bVar1 = *(byte *)(iVar3 + 0x13c), -1 < (int)((uint)bVar1 << 0x1d))) {
    *(byte *)(iVar3 + 0x13c) = bVar1 | 4;
    QWidget::window((QWidget *)param_1);
    iVar2 = QMetaObject::cast((QObject *)&QDialog::staticMetaObject);
    if (iVar2 != 0) {
      QDialogPrivate::setDefault(*(QDialogPrivate **)(iVar2 + 4),(QPushButton *)param_1);
    }
  }
  FUN_418bf28c(*(undefined4 *)(param_1 + 4));
  QWidget::focusInEvent(param_1);
  return;
}
