// 功能：实现 viewportEvent：处理相关业务逻辑；调用 QTreeView::viewportEvent、FUN_4187399e、QTreeViewPrivate::itemDecorationAt、QAbstractScrollArea::viewport、QWidget::update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：viewportEvent
// 地址：0x41942116
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::viewportEvent(QEvent*) */

void __thiscall QTreeView::viewportEvent(QTreeView *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QWidget *this_00;
  QTreeViewPrivate *this_01;
  int iVar3;
  code *pcVar4;
  QModelIndex aQStack_40 [16];
  int local_30 [2];
  int local_28;

  if (*(ushort *)(param_1 + 8) - 0x7f < 3) {
    this_01 = *(QTreeViewPrivate **)(this + 4);
    iVar3 = *(int *)(this_01 + 0x328);
    FUN_4187399e((QPoint *)local_30,param_1 + 0x14);
    uVar1 = QTreeViewPrivate::itemDecorationAt(this_01,(QPoint *)local_30);
    pcVar4 = *(code **)(*(int *)this + 0xec);
    *(undefined4 *)(this_01 + 0x328) = uVar1;
    FUN_4187399e((QPoint *)local_30,param_1 + 0x14);
    (*pcVar4)(aQStack_40,this,(QPoint *)local_30);
    iVar2 = QPersistentModelIndex::operator!=((QPersistentModelIndex *)(this_01 + 500),aQStack_40);
    if ((iVar2 != 0) || (*(int *)(this_01 + 0x328) != iVar3)) {
      (**(code **)(*(int *)this + 0xe4))((QPoint *)local_30,this,aQStack_40);
      local_30[0] = 0;
      iVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      local_28 = (*(int *)(*(int *)(iVar2 + 0x14) + 0x18) - *(int *)(*(int *)(iVar2 + 0x14) + 0x10))
                 + local_30[0];
      this_00 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::update(this_00,(QRect *)local_30);
    }
  }
  QAbstractItemView::viewportEvent((QAbstractItemView *)this,param_1);
  return;
}
