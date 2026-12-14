// 功能：实现 event：处理相关业务逻辑；调用 QAbstractTransition::event、QObject::event，返回处理结果。
// 名称：event
// 地址：0x415c9bc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::event(QEvent*) */

void QAbstractTransition::event(QEvent *param_1)

{
  QEvent *in_r1;

  QObject::event((QObject *)param_1,in_r1);
  return;
}
