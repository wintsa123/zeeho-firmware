// 功能：QAbstractTextDocumentLayout：设置 PaintDevice。
// 名称：setPaintDevice
// 地址：0x41b35094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::setPaintDevice(QPaintDevice*) */

void __thiscall
QAbstractTextDocumentLayout::setPaintDevice(QAbstractTextDocumentLayout *this,QPaintDevice *param_1)

{
  *(QPaintDevice **)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
