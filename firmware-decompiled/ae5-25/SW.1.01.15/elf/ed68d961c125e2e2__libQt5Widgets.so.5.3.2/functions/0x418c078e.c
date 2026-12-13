// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：minimum
// 地址：0x418c078e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::minimum() const */

undefined4 __thiscall QAbstractSlider::minimum(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
