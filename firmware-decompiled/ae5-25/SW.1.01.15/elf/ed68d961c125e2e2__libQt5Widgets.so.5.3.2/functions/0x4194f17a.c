// 功能：功能未能确认；可见对 QAbstractItemModel::mimeData 的调用。
// 名称：mimeData
// 地址：0x4194f17a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::mimeData(QList<QTableWidgetItem*>) const */

void QTableWidget::mimeData(int param_1)

{
  QList *pQVar1;

  pQVar1 = (QList *)FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  QAbstractItemModel::mimeData(pQVar1);
  return;
}
