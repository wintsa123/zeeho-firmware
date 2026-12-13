// 功能：功能未能确认；可见对 QGridLayoutEngine::effectiveLastRow 的调用。
// 名称：rowCount
// 地址：0x419539ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::rowCount() const */

int QGraphicsGridLayout::rowCount(void)

{
  int in_r0;
  int iVar1;

  iVar1 = QGridLayoutEngine::effectiveLastRow(*(int *)(in_r0 + 4) + 0x8c,2);
  return iVar1 + 1;
}
