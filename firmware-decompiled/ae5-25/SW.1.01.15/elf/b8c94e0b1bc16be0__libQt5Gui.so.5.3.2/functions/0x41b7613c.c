// 功能：功能未能确认；可见对 QPageLayout::pageSize、QPageSize::size 的调用。
// 名称：pageSizeMM
// 地址：0x41b7613c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::pageSizeMM() const */

undefined8 QPagedPaintDevice::pageSizeMM(void)

{
  QPageSize aQStack_14 [4];
  undefined8 local_10;

  QPageLayout::pageSize();
  local_10 = QPageSize::size(aQStack_14,0);
  QPageSize::~QPageSize(aQStack_14);
  return local_10;
}
