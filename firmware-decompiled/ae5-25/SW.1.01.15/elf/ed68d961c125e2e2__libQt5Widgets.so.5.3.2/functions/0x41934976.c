// 功能：实现 dropEvent：处理相关业务逻辑；调用 QListView::dropEvent、QAbstractItemView::dropEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dropEvent
// 地址：0x41934976
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::dropEvent(QDropEvent*) */

void QListView::dropEvent(QDropEvent *param_1)

{
  int iVar1;
  QDropEvent *in_r1;

  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x29c) + 0x5c))();
  if (iVar1 == 0) {
    QAbstractItemView::dropEvent((QAbstractItemView *)param_1,in_r1);
    return;
  }
  return;
}
