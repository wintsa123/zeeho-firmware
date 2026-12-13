// 功能：QPagedPaintDevice：设置 PageSize。
// 名称：setPageSize
// 地址：0x41b75f8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::setPageSize(QPagedPaintDevice::PageSize) */

void QPagedPaintDevice::setPageSize(int param_1)

{
  int iVar1;
  QPageSize aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  QPageSize::QPageSize(aQStack_24);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  QPageLayout::setPageSize((QPageLayout *)(iVar1 + 4),aQStack_24,(QMarginsF *)&local_20);
  QPageSize::~QPageSize(aQStack_24);
  return;
}
