// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x130) 的值。
// 名称：repeatAction
// 地址：0x418c0a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::repeatAction() const */

undefined4 __thiscall QAbstractSlider::repeatAction(QAbstractSlider *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x130);
}
