// 功能：实现 sourceState：处理相关业务逻辑；调用 QAbstractTransitionPrivate::sourceState、QMetaObject::cast，返回处理结果。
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
