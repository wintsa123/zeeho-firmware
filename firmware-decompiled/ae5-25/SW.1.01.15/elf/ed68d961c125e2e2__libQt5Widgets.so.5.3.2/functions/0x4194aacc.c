// 功能：实现 mimeTypes：处理相关业务逻辑；调用 QListWidget::mimeTypes、FUN_4194af5c、QAbstractItemModel::mimeTypes，返回处理结果。
// 名称：mimeTypes
// 地址：0x4194aacc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::mimeTypes() const */

void QListWidget::mimeTypes(void)

{
  int in_r1;

  FUN_4194af5c(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x18c));
  QAbstractItemModel::mimeTypes();
  return;
}
