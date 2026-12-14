// 功能：实现 collapse：处理相关业务逻辑；调用 QTreeView::collapse、FUN_4193c71c、FUN_4194320c、QBasicTimer::stop、QTreeViewPrivate::viewIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：collapse
// 地址：0x419410a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::collapse(QModelIndex const&) */

void QTreeView::collapse(QModelIndex *param_1)

{
  int iVar1;
  QWidget *this;
  QModelIndex *in_r1;
  QTreeViewPrivate *this_00;
  QPersistentModelIndex aQStack_1c [8];

  this_00 = *(QTreeViewPrivate **)(param_1 + 4);
  iVar1 = FUN_4193c71c(this_00 + 0x18c);
  if ((iVar1 != 0) && (iVar1 = FUN_4194320c(this_00), iVar1 != 0)) {
    QBasicTimer::stop();
    if ((this_00[0x292] == (QTreeViewPrivate)0x0) &&
       (iVar1 = QTreeViewPrivate::viewIndex(this_00,in_r1), iVar1 != -1)) {
      QTreeViewPrivate::collapse(this_00,iVar1,true);
      if (*(int *)(this_00 + 0x1e0) != 6) {
        (**(code **)(*(int *)param_1 + 0x124))(param_1);
        this = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)param_1);
        QWidget::update(this);
      }
    }
    else {
      iVar1 = FUN_4193d5dc(*(undefined4 *)(this_00 + 0x18c));
      if (iVar1 != 0) {
        QPersistentModelIndex::QPersistentModelIndex(aQStack_1c,in_r1);
        iVar1 = FUN_419356cc(this_00 + 0x308,aQStack_1c);
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_1c);
        if (iVar1 != 0) {
          collapsed((QTreeView *)param_1,in_r1);
        }
      }
    }
  }
  return;
}
