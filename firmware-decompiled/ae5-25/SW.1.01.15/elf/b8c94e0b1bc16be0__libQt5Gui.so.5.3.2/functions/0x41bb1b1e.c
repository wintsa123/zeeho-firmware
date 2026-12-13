// 功能：QDoubleValidator：设置 Range。
// 名称：setRange
// 地址：0x41bb1b1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::setRange(double, double, int) */

void QDoubleValidator::setRange(double param_1,double param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int in_r1;

  bVar1 = *(double *)(param_3 + 8) == param_1;
  if (!bVar1) {
    *(double *)(param_3 + 8) = param_1;
    bottomChanged(param_1);
  }
  bVar2 = *(double *)(param_3 + 0x10) != param_2;
  if (bVar2) {
    *(double *)(param_3 + 0x10) = param_2;
    topChanged(param_2);
  }
  if (*(int *)(param_3 + 0x18) == in_r1) {
    if (!bVar2 && bVar1) {
      return;
    }
  }
  else {
    *(int *)(param_3 + 0x18) = in_r1;
    decimalsChanged((QDoubleValidator *)param_3,in_r1);
  }
  QValidator::changed((QValidator *)param_3);
  return;
}
