// 功能：QAbstractButton：判断是否为 Down。
// 名称：isDown
// 地址：0x418befc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::isDown() const */

uint __thiscall QAbstractButton::isDown(QAbstractButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x110) & 0x1f) >> 4;
}
