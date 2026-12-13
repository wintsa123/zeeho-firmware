// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x118) 的值。
// 名称：singleStep
// 地址：0x418c07b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::singleStep() const */

undefined4 __thiscall QAbstractSlider::singleStep(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x118);
}
