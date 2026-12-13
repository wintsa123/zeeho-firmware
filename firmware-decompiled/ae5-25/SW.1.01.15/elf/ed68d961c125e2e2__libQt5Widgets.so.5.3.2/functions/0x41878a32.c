// 功能：返回表达式 *(int *)(*(int *)(*(int *)(this + 4) + 0x7c) + 4) / 2 的值。
// 名称：rowCount
// 地址：0x41878a32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::rowCount() const */

int __thiscall QFormLayout::rowCount(QFormLayout *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x7c) + 4) / 2;
}
