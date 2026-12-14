// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QPlainTextEdit::focusInEvent、QFocusEvent::reason、QWidget::focusInEvent、FUN_41917798，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x419172c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::focusInEvent(QFocusEvent*) */

void __thiscall QPlainTextEdit::focusInEvent(QPlainTextEdit *this,QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QFocusEvent::reason();
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 0x1a8) = *(byte *)(iVar2 + 0x1a8) | 0x10;
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  FUN_41917798(iVar2,param_1);
  return;
}
