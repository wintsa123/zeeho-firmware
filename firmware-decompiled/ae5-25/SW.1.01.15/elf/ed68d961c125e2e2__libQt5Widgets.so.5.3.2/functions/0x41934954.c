// 功能：功能未能确认；可见对 QAbstractItemView::stopAutoScroll、QAbstractItemView::setState 的调用。
// 名称：dragLeaveEvent
// 地址：0x41934954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::dragLeaveEvent(QDragLeaveEvent*) */

void QListView::dragLeaveEvent(QDragLeaveEvent *param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x29c) + 0x58))();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    QAbstractItemView::stopAutoScroll((QAbstractItemView *)param_1);
    QAbstractItemView::setState((QAbstractItemView *)param_1,0);
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    uStack_18 = 0;
    uStack_14 = 0;
    QPersistentModelIndex::operator=
              ((QPersistentModelIndex *)(iVar1 + 500),(QModelIndex *)&uStack_20);
    QWidget::update(*(QWidget **)(iVar1 + 0x150));
    return;
  }
  return;
}
