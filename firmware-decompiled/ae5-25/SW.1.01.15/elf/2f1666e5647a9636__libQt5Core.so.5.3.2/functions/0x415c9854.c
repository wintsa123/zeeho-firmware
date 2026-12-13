// 功能：功能未能确认；可见对 sourceState、QAbstractState::machine 的调用。
// 名称：machine
// 地址：0x415c9854
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransitionPrivate::machine() const */

void QAbstractTransitionPrivate::machine(void)

{
  QAbstractState *this;

  this = (QAbstractState *)sourceState();
  if (this == (QAbstractState *)0x0) {
    return;
  }
  QAbstractState::machine(this);
  return;
}
