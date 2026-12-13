// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：UpOperator
// 地址：0x125e00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::UpOperator(OperatorWidget*) */

void __thiscall ZeehoSet::UpOperator(ZeehoSet *this,OperatorWidget *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QList<configListItem> aQStack_3c [4];
  int *local_38;
  undefined4 uStack_34;
  int *local_30;
  int *piStack_2c;

  QAbstractItemView::currentIndex();
  piVar1 = local_38;
  iVar4 = 0;
  piVar3 = local_38;
  while( true ) {
    QList<configListItem>::QList(aQStack_3c,(QList *)(this + 0x8c));
    iVar2 = ConfigWord::GetInstance();
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e)) {
      iVar2 = QList<configListItem>::operator[](aQStack_3c,(int)piVar3);
      iVar2 = QString::operator==((QString *)(iVar2 + 0x18),"RideDataInfo");
      if (iVar2 != 0) {
        local_38 = (int *)0x0;
        uStack_34 = 0;
        iVar2 = QList<configListItem>::operator[](aQStack_3c,(int)piVar3);
        QSharedPointer<OperatorWidget>::operator=
                  ((QSharedPointer<OperatorWidget> *)&local_38,(QSharedPointer *)(iVar2 + 0x24));
        if ((local_38 != (int *)0x0) && (local_38[0x1a] == 1)) {
          (**(code **)(*local_38 + 200))(local_38,param_1);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_38);
          goto LAB_00125e94;
        }
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38)
        ;
      }
    }
    if (piVar3 == (int *)0x0) {
      local_38 = (int *)0xffffffff;
      uStack_34 = 0xffffffff;
      local_30 = piVar3;
      piStack_2c = piVar3;
      piVar3 = (int *)(**(code **)(**(int **)(this + 0x6c) + 0x3c))
                                (*(int **)(this + 0x6c),(QSharedPointer<OperatorWidget> *)&local_38)
      ;
    }
    piVar3 = (int *)((int)piVar3 + -1);
    local_38 = (int *)0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    iVar2 = (**(code **)(**(int **)(this + 0x6c) + 0x3c))
                      (*(int **)(this + 0x6c),(QSharedPointer<OperatorWidget> *)&local_38);
    if ((iVar2 <= iVar4) || (iVar2 = FirstBaseWidget::IsRowHidden((int)this), iVar2 == 0)) break;
    iVar4 = iVar4 + 1;
    QList<configListItem>::~QList(aQStack_3c);
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,(int)piVar3);
  ShowChildView(this,(int)piVar1);
LAB_00125e94:
  QList<configListItem>::~QList(aQStack_3c);
  return;
}
