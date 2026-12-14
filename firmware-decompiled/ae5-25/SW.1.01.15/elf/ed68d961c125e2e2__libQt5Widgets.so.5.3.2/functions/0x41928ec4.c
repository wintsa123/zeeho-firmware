// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QAbstractItemView::mouseDoubleClickEvent、FUN_4187399e、FUN_418cd85a、FUN_41923be6、QMouseEvent::QMouseEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseDoubleClickEvent
// 地址：0x41928ec4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::mouseDoubleClickEvent(QMouseEvent*) */

void __thiscall
QAbstractItemView::mouseDoubleClickEvent(QAbstractItemView *this,QMouseEvent *param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  QModelIndex aQStack_70 [16];
  QMouseEvent aQStack_60 [64];

  iVar4 = *(int *)(this + 4);
  pcVar5 = *(code **)(*(int *)this + 0xec);
  FUN_4187399e(aQStack_60,param_1 + 0x14);
  (*pcVar5)(aQStack_70,this,aQStack_60);
  iVar1 = FUN_418cd85a(aQStack_70);
  if (((iVar1 == 0) || (iVar1 = FUN_41923be6(*(undefined4 *)(iVar4 + 0x18c),aQStack_70), iVar1 == 0)
      ) || (iVar1 = QPersistentModelIndex::operator!=
                              ((QPersistentModelIndex *)(iVar4 + 0x1cc),aQStack_70), iVar1 != 0)) {
    QMouseEvent::QMouseEvent
              (aQStack_60,2,param_1 + 0x14,param_1 + 0x1c,param_1 + 0x24,
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0xc));
    (**(code **)(*(int *)this + 0x4c))(this,aQStack_60);
    QMouseEvent::~QMouseEvent(aQStack_60);
  }
  else {
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)aQStack_60,aQStack_70);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)aQStack_60);
    doubleClicked(this,pQVar2);
    if (*(int *)(param_1 + 0x2c) == 1) {
      pcVar5 = *(code **)(*(int *)this + 0x160);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)aQStack_60);
      iVar1 = (*pcVar5)(this,pQVar2,2,param_1);
      if (iVar1 == 0) {
        piVar3 = (int *)QWidget::style((QWidget *)this);
        iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x3d,0,this,0);
        if (iVar1 == 0) {
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)aQStack_60);
          activated(this,pQVar2);
        }
      }
    }
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)aQStack_60);
  }
  return;
}
