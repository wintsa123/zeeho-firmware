// 功能：将调用转交给 QAbstractAnimation::event。
// 名称：event
// 地址：0x414d9a30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPauseAnimation::event(QEvent*) */

void QPauseAnimation::event(QEvent *param_1)

{
  QAbstractAnimation::event(param_1);
  return;
}
