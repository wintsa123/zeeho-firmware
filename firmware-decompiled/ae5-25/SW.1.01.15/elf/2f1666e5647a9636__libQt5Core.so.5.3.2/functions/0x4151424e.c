// 功能：实现 easingCurve：处理相关业务逻辑；调用 QTimeLine::easingCurve、QEasingCurve::QEasingCurve，返回处理结果。
// 名称：easingCurve
// 地址：0x4151424e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::easingCurve() const */

void QTimeLine::easingCurve(void)

{
  QEasingCurve *in_r0;
  int in_r1;

  QEasingCurve::QEasingCurve(in_r0,(QEasingCurve *)(*(int *)(in_r1 + 4) + 0x50));
  return;
}
