// 功能：功能未能确认；可见对 QAbstractScrollArea::event 的调用。
// 名称：event
// 地址：0x41908826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::event(QEvent*) */

void __thiscall QScrollArea::event(QScrollArea *this,QEvent *param_1)

{
  if ((*(short *)(param_1 + 8) == 100) || (*(short *)(param_1 + 8) == 0x4c)) {
    FUN_41908214(*(undefined4 *)(this + 4));
  }
  QAbstractScrollArea::event((QAbstractScrollArea *)this,param_1);
  return;
}
