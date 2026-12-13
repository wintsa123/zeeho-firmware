// 功能：功能未能确认；函数体调用了 FUN_414fb04e。
// 名称：toCubicSpline
// 地址：0x414f9a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::toCubicSpline() const */

void QEasingCurve::toCubicSpline(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 4) == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    FUN_414fb04e();
  }
  return;
}
