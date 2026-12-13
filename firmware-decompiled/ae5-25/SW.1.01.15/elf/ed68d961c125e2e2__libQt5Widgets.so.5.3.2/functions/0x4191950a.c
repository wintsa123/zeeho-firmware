// 功能：功能未能确认；可见对 QWidget::event 的调用。
// 名称：event
// 地址：0x4191950a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::event(QEvent*) */

undefined4 __thiscall QMessageBox::event(QMessageBox *this,QEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = QWidget::event((QWidget *)this,param_1);
  if (*(short *)(param_1 + 8) == 0x4c) {
    FUN_41919014(*(undefined4 *)(this + 4));
  }
  else if (*(short *)(param_1 + 8) == 0x59) {
    FUN_41918ff0(*(undefined4 *)(this + 4));
  }
  return uVar1;
}
