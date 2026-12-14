// 功能：实现 overshoot：处理相关业务逻辑；调用 QEasingCurve::overshoot，根据条件分支处理，返回处理结果。
// 名称：overshoot
// 地址：0x414f96ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::overshoot() const */

undefined4 __thiscall QEasingCurve::overshoot(QEasingCurve *this)

{
  if (*(int *)(*(int *)this + 4) == 0) {
    return 0x3fd9cd60;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 4) + 0x10);
}
