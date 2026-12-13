// 功能：功能未能确认。
// 名称：period
// 地址：0x414f96d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::period() const */

undefined4 __thiscall QEasingCurve::period(QEasingCurve *this)

{
  if (*(int *)(*(int *)this + 4) == 0) {
    return 0x3e99999a;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 4) + 8);
}
