// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x138) 的值。
// 名称：tickInterval
// 地址：0x418f2cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::tickInterval() const */

undefined4 __thiscall QSlider::tickInterval(QSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x138);
}
