// 功能：将调用转交给 QGuiApplicationPrivate::mouseEventFlags。
// 名称：flags
// 地址：0x41ae8aec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEvent::flags() const */

void __thiscall QMouseEvent::flags(QMouseEvent *this)

{
  QGuiApplicationPrivate::mouseEventFlags(this);
  return;
}
