// 功能：实现 rowsInserted：处理相关业务逻辑；调用 QTreeView::rowsInserted、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、FUN_4194320c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rowsInserted
// 地址：0x419424f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::rowsInserted(QModelIndex const&, int, int) */

void __thiscall
QTreeView::rowsInserted(QTreeView *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  QWidget *this_00;
  QTreeViewPrivate *this_01;
  int iVar4;

  this_01 = *(QTreeViewPrivate **)(this + 4);
  if ((this_01[0x292] == (QTreeViewPrivate)0x0) &&
     ((*(int *)(param_1 + 4) == 0 || (iVar1 = FUN_418cd85a(param_1), iVar1 == 0)))) {
    iVar4 = (param_3 - param_2) + 1;
    iVar1 = (**(code **)(**(int **)(this_01 + 0x18c) + 0x3c))(*(int **)(this_01 + 0x18c),param_1);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(this_01 + 0x1f0));
    iVar3 = FUN_418cd874(param_1,pQVar2);
    if ((iVar3 != 0) || ((iVar3 = FUN_4194320c(this_01,param_1), iVar3 != 0 || (iVar1 <= iVar4)))) {
      iVar1 = QTreeViewPrivate::viewIndex(this_01,param_1);
      if ((iVar1 == -1) ||
         (-1 < (int)((uint)*(byte *)(iVar1 * 0x1c + *(int *)(this_01 + 0x2e4) +
                                     *(int *)(*(int *)(this_01 + 0x2e4) + 0xc) + 0x14) << 0x1f))) {
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(this_01 + 0x1f0));
        iVar3 = FUN_418cd874(param_1,pQVar2);
        if (iVar3 == 0) {
          if ((iVar1 != -1) &&
             (iVar3 = (**(code **)(**(int **)(this_01 + 0x18c) + 0x3c))
                                (*(int **)(this_01 + 0x18c),param_1), iVar3 == iVar4)) {
            iVar1 = FUN_4194304a(this_01 + 0x2e4,iVar1);
            *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 4;
            this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
            QWidget::update(this_00);
          }
          goto QAbstractItemView_rowsInserted;
        }
      }
      FUN_41924a50(this_01,0);
    }
  }
QAbstractItemView_rowsInserted:
  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 == 0) {
    QBasicTimer::start(*(int *)(this + 4) + 0x298,(QObject *)0x0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41923dfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x120))(this,iVar1);
  return;
}
