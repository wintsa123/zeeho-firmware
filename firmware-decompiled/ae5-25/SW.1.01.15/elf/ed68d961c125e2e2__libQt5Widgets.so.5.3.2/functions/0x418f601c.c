// 功能：功能未能确认；可见对 QFrame::changeEvent 的调用。
// 名称：changeEvent
// 地址：0x418f601c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::changeEvent(QEvent*) */

void __thiscall QSplitter::changeEvent(QSplitter *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_418f5a5c(*(undefined4 *)(this + 4));
  }
  QFrame::changeEvent((QFrame *)this,param_1);
  return;
}
