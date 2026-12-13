// 功能：QLayout：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x4187de52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::isEnabled() const */

uint __thiscall QLayout::isEnabled(QLayout *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x54) & 3) >> 1;
}
