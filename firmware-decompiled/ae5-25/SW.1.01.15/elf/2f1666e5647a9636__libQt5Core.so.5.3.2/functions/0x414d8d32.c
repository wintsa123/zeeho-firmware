// 功能：实现 event：处理相关业务逻辑；调用 QSequentialAnimationGroup::event、QAnimationGroup::event，返回处理结果。
// 名称：event
// 地址：0x414d8d32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::event(QEvent*) */

void QSequentialAnimationGroup::event(QEvent *param_1)

{
  QEvent *in_r1;

  QAnimationGroup::event((QAnimationGroup *)param_1,in_r1);
  return;
}
