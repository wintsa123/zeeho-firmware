// 功能：实现 edit：处理相关业务逻辑；调用 QAbstractItemView::edit、FUN_41923bca、FUN_419251cc、FUN_4186e0fe、QWidget::focusPolicy，操作全局量 LAB_41927990，根据条件分支处理，读写参数对象字段。
// 名称：edit
// 地址：0x41927930
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::edit(QModelIndex const&, QAbstractItemView::EditTrigger, QEvent*) */

int __thiscall
QAbstractItemView::edit(QAbstractItemView *this,QModelIndex *param_1,int param_3,undefined4 param_4)

{
  int iVar1;
  QWidget *this_00;
  QObject *pQVar2;
  int iVar3;
  int iVar4;
  QAbstractItemView *pQStack_30;
  QModelIndex *pQStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(this + 4);
  pQStack_30 = this;
  pQStack_2c = param_1;
  iStack_28 = param_3;
  uStack_24 = param_4;
  iVar1 = FUN_41923bca(iVar3 + 0x18c);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(iVar3 + 0x1c0) + 0xc) != 0) {
    FUN_419251cc(iVar3);
    this_00 = (QWidget *)FUN_4186e0fe();
    if (this_00 != (QWidget *)0x0) {
      iVar3 = QWidget::focusPolicy(this_00);
      if (iVar3 == 0) {
        return 0;
      }
      QWidget::setFocus(this_00,7);
      return iVar1;
    }
  }
  if (param_3 == 2) {
    QBasicTimer::stop();
  }
  else if (param_3 != 1) goto LAB_41927990;
  QBasicTimer::stop();
LAB_41927990:
  iVar1 = FUN_419260c6(iVar3,param_1,param_4);
  if (iVar1 != 0) {
    update(this,param_1);
    return iVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x1ec);
  *(int *)(iVar3 + 0x1ec) = param_3;
  (**(code **)(**(int **)(iVar3 + 0x18c) + 0xa0))(&pQStack_30,*(int **)(iVar3 + 0x18c),param_1);
  iVar1 = FUN_41925a48(iVar3,param_3,&pQStack_30);
  if ((iVar1 == 0) || (*(int *)(iVar3 + 0x268) != 0)) {
    return 0;
  }
  if (iVar4 == 2) {
    if (param_3 == 4) {
      return 0;
    }
  }
  else if (param_3 == 4) {
    pQVar2 = (QObject *)QApplication::doubleClickInterval();
    QBasicTimer::start(iVar3 + 0x268,pQVar2);
    return iVar1;
  }
  iVar4 = FUN_419249e4(iVar3,param_3,param_4);
  if (iVar4 == 0) {
    param_4 = 0;
  }
  FUN_41927850(iVar3,param_1,param_4);
  return iVar1;
}
