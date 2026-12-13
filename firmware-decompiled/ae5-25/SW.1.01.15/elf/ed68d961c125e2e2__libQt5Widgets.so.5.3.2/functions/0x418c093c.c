// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x120) & 0x1f) >> 4 的值。
// 名称：invertedControls
// 地址：0x418c093c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::invertedControls() const */

uint __thiscall QAbstractSlider::invertedControls(QAbstractSlider *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x120) & 0x1f) >> 4;
}
