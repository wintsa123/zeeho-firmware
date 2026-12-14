// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QEasingCurve::QEasingCurve，根据条件分支处理，返回处理结果。
// 名称：FUN_415a4092
// 地址：0x415a4092
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEasingCurve * FUN_415a4092(QEasingCurve *param_1)

{
  QEasingCurve *this;

  if (param_1 == (QEasingCurve *)0x0) {
    this = operator_new(4);
    QEasingCurve::QEasingCurve(this,0);
  }
  else {
    this = operator_new(4);
    QEasingCurve::QEasingCurve(this,param_1);
  }
  return this;
}
