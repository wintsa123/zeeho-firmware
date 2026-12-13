// 功能：功能未能确认；可见对 QTreeViewPrivate::viewIndex、QTreeViewPrivate::expand 的调用。
// 名称：expand
// 地址：0x41940c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::expand(QModelIndex const&) */

void QTreeView::expand(QModelIndex *param_1)

{
  int iVar1;
  QModelIndex *in_r1;
  QTreeViewPrivate *this;
  undefined8 uVar2;
  QPersistentModelIndex aQStack_1c [8];

  this = *(QTreeViewPrivate **)(param_1 + 4);
  uVar2 = FUN_4193c71c(this + 0x18c);
  if ((((int)uVar2 != 0) &&
      (iVar1 = FUN_418cd8e0((int)((ulonglong)uVar2 >> 0x20)), -1 < iVar1 << 0x18)) &&
     (iVar1 = FUN_4194320c(this), iVar1 == 0)) {
    if ((this[0x292] == (QTreeViewPrivate)0x0) &&
       (iVar1 = QTreeViewPrivate::viewIndex(this,in_r1), iVar1 != -1)) {
      QTreeViewPrivate::expand(this,iVar1,true);
      if (*(int *)(this + 0x1e0) != 6) {
        (**(code **)(*(int *)param_1 + 0x124))(param_1);
        QWidget::update(*(QWidget **)(this + 0x150));
      }
    }
    else {
      QPersistentModelIndex::QPersistentModelIndex(aQStack_1c,in_r1);
      iVar1 = FUN_419432be(this,aQStack_1c);
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_1c);
      if (iVar1 != 0) {
        expanded((QTreeView *)param_1,in_r1);
      }
    }
  }
  return;
}
