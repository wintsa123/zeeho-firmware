// 功能：QBasicDrag：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x41ade12e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QBasicDrag::eventFilter(QObject*, QEvent*) */

void __thiscall QBasicDrag::eventFilter(QBasicDrag *this,QObject *param_1,QEvent *param_2)

{
  eventFilter((QObject *)(this + -8),(QEvent *)param_1);
  return;
}
