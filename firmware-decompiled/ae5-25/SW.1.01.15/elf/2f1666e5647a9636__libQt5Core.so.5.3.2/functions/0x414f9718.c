// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：valueForProgress
// 地址：0x414f9718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::valueForProgress(float) const */

void __thiscall QEasingCurve::valueForProgress(QEasingCurve *this,float param_1)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  else if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x414f973a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  piVar1 = *(int **)(*(int *)this + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x414f974a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(param_1);
  return;
}
