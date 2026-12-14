// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QTreeView::mouseMoveEvent、FUN_4187399e、QTreeViewPrivate::itemDecorationAt、QAbstractItemView::mouseMoveEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x4194236c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::mouseMoveEvent(QMouseEvent*) */

void QTreeView::mouseMoveEvent(QMouseEvent *param_1)

{
  int iVar1;
  QMouseEvent *in_r1;
  QTreeViewPrivate *this;
  QMouseEvent *apQStack_20 [3];

  this = *(QTreeViewPrivate **)(param_1 + 4);
  apQStack_20[0] = param_1;
  FUN_4187399e((QPoint *)apQStack_20,in_r1 + 0x14);
  iVar1 = QTreeViewPrivate::itemDecorationAt(this,(QPoint *)apQStack_20);
  if (iVar1 == -1) {
    QAbstractItemView::mouseMoveEvent((QAbstractItemView *)param_1,in_r1);
  }
  return;
}
