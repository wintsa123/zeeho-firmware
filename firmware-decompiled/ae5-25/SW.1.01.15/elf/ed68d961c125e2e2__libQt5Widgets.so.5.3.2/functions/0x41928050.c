// 功能：QAbstractItemView：关闭 Editor。
// 名称：closeEditor
// 地址：0x41928050
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::closeEditor(QWidget*, QAbstractItemDelegate::EndEditHint) */

void __thiscall
QAbstractItemView::closeEditor(QAbstractItemView *this,QWidget *param_1,undefined4 param_3)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  QModelIndex *pQVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  QWidget *local_44;
  QPersistentModelIndex aQStack_40 [16];
  undefined4 local_30;
  QObject *pQStack_2c;

  iVar8 = *(int *)(this + 4);
  local_44 = param_1;
  if (param_1 != (QWidget *)0x0) {
    iVar2 = FUN_41929f38(iVar8 + 0x1c0,&local_44);
    iVar3 = QWidget::hasFocus(local_44);
    FUN_41926ec0(aQStack_40,iVar8,local_44);
    iVar4 = FUN_418cd85a(aQStack_40);
    if (iVar4 == 0) {
      return;
    }
    if (iVar2 == 0) {
      setState(this,0);
      FUN_41926ec0(&local_30,iVar8,local_44);
      FUN_419299d2(iVar8,&local_30);
      QObject::removeEventFilter((QObject *)local_44);
      FUN_419270ba(iVar8,local_44);
    }
    if (iVar3 == 0) {
      FUN_41928000(iVar8);
    }
    else {
      iVar3 = QWidget::focusPolicy((QWidget *)this);
      if (iVar3 == 0) {
        QWidget::clearFocus();
      }
      else {
        QWidget::setFocus((QWidget *)this,7);
      }
    }
    pQVar1 = local_44;
    local_30 = 0;
    if (local_44 != (QWidget *)0x0) {
      local_30 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_44);
    }
    pQStack_2c = (QObject *)pQVar1;
    QCoreApplication::sendPostedEvents((QObject *)local_44,0);
    local_44 = (QWidget *)FUN_4186e0fe(&local_30);
    if ((iVar2 == 0) && (local_44 != (QWidget *)0x0)) {
      FUN_41929a1c(iVar8,local_44,aQStack_40);
    }
    FUN_4186e0e4(&local_30);
  }
  uVar9 = 0;
  if (*(int *)(iVar8 + 0x1b0) != 0) {
    uVar9 = FUN_41923b4c(*(undefined4 *)(iVar8 + 0x1b4));
    uVar9 = uVar9 | 3;
  }
  switch(param_3) {
  case 1:
    uVar7 = 8;
    pcVar10 = *(code **)(*(int *)this + 0x144);
    goto LAB_4192814e;
  case 2:
    uVar7 = 9;
    pcVar10 = *(code **)(*(int *)this + 0x144);
LAB_4192814e:
    (*pcVar10)((QModelIndex *)&local_30,this,uVar7,0);
    iVar2 = FUN_418cd85a((QModelIndex *)&local_30);
    if (iVar2 != 0) {
      QPersistentModelIndex::QPersistentModelIndex(aQStack_40,(QModelIndex *)&local_30);
      piVar5 = (int *)FUN_4186e0fe(iVar8 + 0x1a0);
      pcVar10 = *(code **)(*piVar5 + 0x30);
      pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_40);
      (*pcVar10)(piVar5,pQVar6,uVar9);
      iVar8 = FUN_418cd8e0((QModelIndex *)&local_30);
      if ((iVar8 << 0x1e < 0) && (iVar8 = editTriggers(this), -1 < iVar8 << 0x1f)) {
        pQVar6 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_40);
        edit(this,pQVar6);
      }
      QPersistentModelIndex::~QPersistentModelIndex(aQStack_40);
    }
    break;
  case 3:
    (**(code **)(**(int **)(iVar8 + 0x18c) + 0xb0))();
    break;
  case 4:
    (**(code **)(**(int **)(iVar8 + 0x18c) + 0xb4))();
  }
  return;
}
