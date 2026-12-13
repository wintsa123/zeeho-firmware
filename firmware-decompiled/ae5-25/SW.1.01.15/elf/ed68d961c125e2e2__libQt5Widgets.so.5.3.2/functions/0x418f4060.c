// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x104) 的值。
// 名称：orientation
// 地址：0x418f4060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::orientation() const */

undefined4 __thiscall QSplitterHandle::orientation(QSplitterHandle *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x104);
}
