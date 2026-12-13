// 功能：QPushButton：判断是否为 Default。
// 名称：isDefault
// 地址：0x418f0724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::isDefault() const */

uint __thiscall QPushButton::isDefault(QPushButton *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x13c) & 7) >> 2;
}
