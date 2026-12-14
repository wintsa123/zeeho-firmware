// 功能：实现 dragLeaveEvent：处理相关业务逻辑；调用 QListView::dragLeaveEvent、QAbstractItemView::stopAutoScroll、QAbstractItemView::setState、QWidget::update，根据条件分支处理，读写参数对象字段，返回处理结果。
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
