// 功能：通过过程链接表转发对 QColor::invalidate 的调用。
// 名称：invalidate
// 地址：0x41acc270
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QColor::invalidate(QColor *this)

{
  invalidate(this);
  return;
}
