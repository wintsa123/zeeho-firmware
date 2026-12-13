// 功能：QMenuBar：判断是否为 DefaultUp。
// 名称：isDefaultUp
// 地址：0x418ed362
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::isDefaultUp() const */

bool __thiscall QMenuBar::isDefaultUp(QMenuBar *this)

{
  return *(int *)(*(int *)(this + 4) + 0x118) == 0;
}
