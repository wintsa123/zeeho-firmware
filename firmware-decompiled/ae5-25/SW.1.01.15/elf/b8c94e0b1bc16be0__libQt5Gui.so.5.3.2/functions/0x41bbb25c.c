// 功能：实现 index：处理相关业务逻辑；调用 QStandardItem::index、QStandardItemModel::indexFromItem，根据条件分支处理，读写参数对象字段，返回处理结果。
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
