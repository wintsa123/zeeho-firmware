// 功能：功能未能确认；可见对 QAbstractItemView::dropEvent 的调用。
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
