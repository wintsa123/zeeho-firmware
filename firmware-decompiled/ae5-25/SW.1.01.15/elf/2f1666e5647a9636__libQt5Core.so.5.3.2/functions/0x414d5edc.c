// 功能：QVariantAnimation：设置 EasingCurve。
// 名称：setEasingCurve
// 地址：0x414d5edc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::setEasingCurve(QEasingCurve const&) */

void QVariantAnimation::setEasingCurve(QEasingCurve *param_1)

{
  QEasingCurve *in_r1;
  QEasingCurve *pQVar1;
  int iVar2;
  QEasingCurve *local_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  local_14[0] = in_r1;
  if ((QEasingCurve *)(iVar2 + 0xb0) != in_r1) {
    QEasingCurve::QEasingCurve((QEasingCurve *)local_14,in_r1);
    pQVar1 = *(QEasingCurve **)(iVar2 + 0xb0);
    *(QEasingCurve **)(iVar2 + 0xb0) = local_14[0];
    local_14[0] = pQVar1;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_14);
  }
  FUN_414d5cf0(iVar2,0);
  return;
}
