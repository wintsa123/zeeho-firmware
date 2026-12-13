// 功能：将调用转交给 QAbstractState::event。
// 名称：event
// 地址：0x415c976a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::event(QEvent*) */

void QHistoryState::event(QEvent *param_1)

{
  QAbstractState::event(param_1);
  return;
}
