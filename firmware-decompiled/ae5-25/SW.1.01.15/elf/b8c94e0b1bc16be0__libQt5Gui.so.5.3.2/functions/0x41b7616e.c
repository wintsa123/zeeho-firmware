// 功能：将调用转交给 QPageLayout::margins。
// 名称：margins
// 地址：0x41b7616e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::margins() const */

void __thiscall QPagedPaintDevice::margins(QPagedPaintDevice *this)

{
  QPageLayout::margins(*(int *)(this + 0xc) + 4,0);
  return;
}
