// 功能：功能未能确认；可见对 QStandardItemModel::indexFromItem 的调用。
// 名称：index
// 地址：0x41bbb25c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::index() const */

void QStandardItem::index(void)

{
  QStandardItem *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 4) == 0) {
    *(undefined4 *)(in_r0 + 8) = 0;
    *(undefined4 *)(in_r0 + 0xc) = 0;
    *(undefined4 *)in_r0 = 0xffffffff;
    *(undefined4 *)(in_r0 + 4) = 0xffffffff;
  }
  else {
    QStandardItemModel::indexFromItem(in_r0);
  }
  return;
}
