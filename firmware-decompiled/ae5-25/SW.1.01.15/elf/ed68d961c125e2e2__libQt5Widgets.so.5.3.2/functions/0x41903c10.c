// 功能：功能未能确认；可见对 QFrame::changeEvent 的调用。
// 名称：changeEvent
// 地址：0x41903c10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::changeEvent(QEvent*) */

void __thiscall QToolBox::changeEvent(QToolBox *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_4190331a(*(undefined4 *)(this + 4));
  }
  QFrame::changeEvent((QFrame *)this,param_1);
  return;
}
