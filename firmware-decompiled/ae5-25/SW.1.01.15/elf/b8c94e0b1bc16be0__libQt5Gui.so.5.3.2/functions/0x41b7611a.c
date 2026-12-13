// 功能：功能未能确认；可见对 QPageLayout::pageSize、QPageSize::id 的调用。
// 名称：pageSize
// 地址：0x41b7611a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::pageSize() const */

undefined4 QPagedPaintDevice::pageSize(void)

{
  undefined4 uVar1;
  QPageSize aQStack_14 [8];

  QPageLayout::pageSize();
  uVar1 = QPageSize::id(aQStack_14);
  QPageSize::~QPageSize(aQStack_14);
  return uVar1;
}
