// 功能：功能未能确认；可见对 QEasingCurve::QEasingCurve 的调用。
// 名称：easingCurve
// 地址：0x414d5ab4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::easingCurve() const */

void QVariantAnimation::easingCurve(void)

{
  QEasingCurve *in_r0;
  int in_r1;

  QEasingCurve::QEasingCurve(in_r0,(QEasingCurve *)(*(int *)(in_r1 + 4) + 0xb0));
  return;
}
