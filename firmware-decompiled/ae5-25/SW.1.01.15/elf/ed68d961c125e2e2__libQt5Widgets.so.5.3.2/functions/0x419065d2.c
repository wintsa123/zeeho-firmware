// 功能：功能未能确认；可见对 layoutChildren 的调用。
// 名称：_q_showOrHideScrollBars
// 地址：0x419065d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollAreaPrivate::_q_showOrHideScrollBars() */

void QAbstractScrollAreaPrivate::_q_showOrHideScrollBars(void)

{
  QAbstractScrollAreaPrivate *in_r0;

  layoutChildren(in_r0);
  return;
}
