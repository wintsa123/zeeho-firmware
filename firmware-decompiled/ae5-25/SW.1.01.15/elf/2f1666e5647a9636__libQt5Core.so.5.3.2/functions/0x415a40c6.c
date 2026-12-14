// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEasingCurve::QEasingCurve，根据条件分支处理，返回处理结果。
// 名称：FUN_415a40c6
// 地址：0x415a40c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEasingCurve * FUN_415a40c6(QEasingCurve *param_1,QEasingCurve *param_2)

{
  if (param_2 == (QEasingCurve *)0x0) {
    QEasingCurve::QEasingCurve();
  }
  else {
    QEasingCurve::QEasingCurve(param_1,param_2);
  }
  return param_1;
}
