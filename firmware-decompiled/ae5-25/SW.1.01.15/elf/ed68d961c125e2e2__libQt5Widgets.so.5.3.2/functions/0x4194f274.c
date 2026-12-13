// 功能：功能未能确认；可见对 QAbstractItemModel::mimeTypes 的调用。
// 名称：mimeTypes
// 地址：0x4194f274
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::mimeTypes() const */

void QTableWidget::mimeTypes(void)

{
  int in_r1;

  FUN_4194f64c(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x18c));
  QAbstractItemModel::mimeTypes();
  return;
}
