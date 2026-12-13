// 功能：QTimeLine：设置 CurveShape。
// 名称：setCurveShape
// 地址：0x41514284
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setCurveShape(QTimeLine::CurveShape) */

void QTimeLine::setCurveShape
               (QEasingCurve *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  switch(param_2) {
  case 0:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0x29,param_3,param_4,param_1);
    setEasingCurve(param_1);
    break;
  case 1:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0x2a,param_3,param_4,param_1);
    setEasingCurve(param_1);
    break;
  default:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0x13,param_3,param_4,param_1);
    setEasingCurve(param_1);
    break;
  case 3:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0,param_3,param_4,param_1);
    setEasingCurve(param_1);
    break;
  case 4:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0x2b,param_3,param_4,param_1);
    setEasingCurve(param_1);
    break;
  case 5:
    QEasingCurve::QEasingCurve((QEasingCurve *)&uStack_14,0x2c,param_3,param_4,param_1);
    setEasingCurve(param_1);
  }
  QEasingCurve::~QEasingCurve((QEasingCurve *)&uStack_14);
  return;
}
