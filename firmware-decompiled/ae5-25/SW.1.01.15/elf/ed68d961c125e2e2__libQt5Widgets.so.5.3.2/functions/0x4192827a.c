// 功能：QAbstractItemView：设置 IndexWidget。
// 名称：setIndexWidget
// 地址：0x4192827a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setIndexWidget(QModelIndex const&, QWidget*) */

void __thiscall
QAbstractItemView::setIndexWidget(QAbstractItemView *this,QModelIndex *param_1,QWidget *param_2)

{
  QWidget *pQVar1;
  int iVar2;
  QWidget *pQVar3;
  int iVar4;
  QWidget *local_34;
  undefined4 *local_30 [5];

  iVar4 = *(int *)(this + 4);
  local_34 = param_2;
  iVar2 = FUN_41923bca(iVar4 + 0x18c);
  if (iVar2 != 0) {
    local_30[0] = (undefined4 *)indexWidget((QModelIndex *)this);
    if (local_30[0] != (undefined4 *)0x0) {
      FUN_41929f4e(iVar4 + 0x1c0,local_30);
      FUN_419270ba(iVar4,local_30[0]);
      QObject::deleteLater();
    }
    pQVar1 = local_34;
    if (local_34 != (QWidget *)0x0) {
      pQVar3 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QWidget::setParent(pQVar1,pQVar3);
      FUN_4188b104(iVar4 + 0x1c0,&local_34,(QRect *)local_30);
      FUN_41927668(iVar4,param_1,local_34,1);
      QWidget::show(local_34);
      local_30[0] = &QArrayData::shared_null;
      (**(code **)(*(int *)this + 0x108))(this,param_1,param_1,(QRect *)local_30);
      FUN_4187c7ce((QRect *)local_30);
      pQVar1 = local_34;
      if (*(char *)(iVar4 + 0x292) == '\0') {
        (**(code **)(*(int *)this + 0xe4))((QRect *)local_30,this,param_1);
        QWidget::setGeometry(pQVar1,(QRect *)local_30);
      }
    }
  }
  return;
}
