// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x10c) 的值。
// 名称：value
// 地址：0x418c0804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::value() const */

undefined4 __thiscall QAbstractSlider::value(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x10c);
}
