// 功能：功能未能确认。
// 名称：amplitude
// 地址：0x414f96c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::amplitude() const */

undefined4 __thiscall QEasingCurve::amplitude(QEasingCurve *this)

{
  if (*(int *)(*(int *)this + 4) == 0) {
    return 0x3f800000;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 4) + 0xc);
}
