// 功能：功能未能确认；可见对 QWidget::event 的调用。
// 名称：event
// 地址：0x418dda9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::event(QEvent*) */

undefined4 __thiscall QFrame::event(QFrame *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x15) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  uVar1 = QWidget::event((QWidget *)this,param_1);
  if (*(short *)(param_1 + 8) == 0x4b) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  return uVar1;
}
