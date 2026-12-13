// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：splitter
// 地址：0x418f4068
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::splitter() const */

undefined4 __thiscall QSplitterHandle::splitter(QSplitterHandle *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
