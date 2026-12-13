// 功能：将调用转交给 QVariantAnimation::event。
// 名称：event
// 地址：0x414d76d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::event(QEvent*) */

void QPropertyAnimation::event(QEvent *param_1)

{
  QVariantAnimation::event(param_1);
  return;
}
