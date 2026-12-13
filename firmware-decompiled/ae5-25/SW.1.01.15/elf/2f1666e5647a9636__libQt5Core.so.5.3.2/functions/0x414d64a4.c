// 功能：将调用转交给 QAbstractAnimation::event。
// 名称：event
// 地址：0x414d64a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::event(QEvent*) */

void QVariantAnimation::event(QEvent *param_1)

{
  QAbstractAnimation::event(param_1);
  return;
}
