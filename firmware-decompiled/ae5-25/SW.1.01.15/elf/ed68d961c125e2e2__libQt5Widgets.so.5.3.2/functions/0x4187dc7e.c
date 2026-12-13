// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：sizeConstraint
// 地址：0x4187dc7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::sizeConstraint() const */

undefined4 __thiscall QLayout::sizeConstraint(QLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
