// 功能：QComboBox：检查是否具有 Frame。
// 名称：hasFrame
// 地址：0x418ca370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::hasFrame() const */

uint __thiscall QComboBox::hasFrame(QComboBox *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x120) & 0xf) >> 3;
}
