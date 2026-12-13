// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：sourceState
// 地址：0x415c9834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransitionPrivate::sourceState() const */

void QAbstractTransitionPrivate::sourceState(void)

{
  int in_r0;

  QMetaObject::cast((QMetaObject *)&QState::staticMetaObject,*(QObject **)(in_r0 + 8));
  return;
}
