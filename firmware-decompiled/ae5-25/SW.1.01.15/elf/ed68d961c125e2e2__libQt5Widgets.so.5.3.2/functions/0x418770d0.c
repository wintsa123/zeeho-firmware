// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xb4) 的值。
// 名称：direction
// 地址：0x418770d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::direction() const */

undefined4 __thiscall QBoxLayout::direction(QBoxLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb4);
}
