// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：exclusive
// 地址：0x418bed84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::exclusive() const */

undefined1 __thiscall QButtonGroup::exclusive(QButtonGroup *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x4c);
}
