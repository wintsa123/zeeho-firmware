// 功能：将调用转交给 QAbstractTransitionPrivate::machine，不传入参数。
// 名称：machine
// 地址：0x415c992a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::machine() const */

void QAbstractTransition::machine(void)

{
  QAbstractTransitionPrivate::machine();
  return;
}
