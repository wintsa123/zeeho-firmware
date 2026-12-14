// 功能：实现 selectionCommand：处理相关业务逻辑；调用 QAbstractItemView::selectionCommand、QGuiApplication::keyboardModifiers、FUN_4186e0fe、QItemSelectionModel::isSelected、FUN_41923b4c，操作全局量 LAB_419248da、LAB_419248d8，按多分支选择处理路径，读写参数对象字段。
// 名称：selectionCommand
// 地址：0x41925758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectionCommand(QModelIndex const&, QEvent const*) const */

uint __thiscall
QAbstractItemView::selectionCommand(QAbstractItemView *this,QModelIndex *param_1,QEvent *param_2)

{
  uint uVar1;
  int iVar2;
  QModelIndex *pQVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_lr;
  bool bVar7;

  iVar6 = *(int *)(this + 4);
  if (param_2 == (QEvent *)0x0) {
    iVar2 = 0;
  }
  else if (*(ushort *)(param_2 + 8) - 2 < 6) {
    iVar2 = *(int *)(param_2 + 0xc);
  }
  else {
    iVar2 = QGuiApplication::keyboardModifiers();
  }
  iVar5 = *(int *)(iVar6 + 0x1b0) + -1;
  switch(*(int *)(iVar6 + 0x1b0)) {
  case 1:
    if ((param_2 != (QEvent *)0x0) && (*(short *)(param_2 + 8) == 3)) {
      return 0;
    }
    if (iVar2 << 5 < 0) {
      pQVar3 = (QModelIndex *)FUN_4186e0fe(iVar6 + 0x1a0);
      iVar2 = QItemSelectionModel::isSelected(pQVar3);
      if (iVar2 != 0) {
        uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4));
        return uVar1 | 4;
      }
    }
    uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4));
    return uVar1 | 3;
  case 2:
    break;
  case 3:
    uVar1 = FUN_419255a0(iVar6,param_1,param_2);
    return uVar1;
  case 4:
    uVar1 = FUN_419255a0(iVar6,param_1,param_2,iVar5,iVar5,unaff_r4,unaff_r5,unaff_lr);
    uVar4 = uVar1 & 0x1f;
    if (uVar4 != 1) {
      if ((uVar1 & 0x1e) == 0) {
        if (uVar4 == 0) {
          if ((param_2 == (QEvent *)0x0) || (1 < (ushort)(*(short *)(param_2 + 8) - 2U))) {
            uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4));
            return uVar1 | 3;
          }
          return uVar1;
        }
      }
      else {
        if (uVar4 == 3) {
          return uVar1;
        }
        if (uVar4 == 0x12) {
          return uVar1;
        }
      }
      uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4));
      uVar1 = uVar1 | 0x12;
    }
    return uVar1;
  default:
    return 0;
  }
  iVar2 = iVar5;
  if (param_2 == (QEvent *)0x0) goto LAB_419248da;
  switch(*(undefined2 *)(param_2 + 8)) {
  case 2:
    iVar2 = *(int *)(param_2 + 0x2c);
    bVar7 = iVar2 == 1;
    goto LAB_419248d8;
  case 3:
    if (*(int *)(param_2 + 0x2c) == 1) {
      uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4),param_1,param_2,1,iVar5,unaff_lr);
      return uVar1;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x30) << 0x1f < 0) {
      uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4),param_1,param_2,
                           *(int *)(param_2 + 0x30) << 0x1f,iVar5,unaff_lr);
      return uVar1 | 0x18;
    }
    break;
  case 6:
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 == 0x20) goto LAB_419248da;
    param_2 = (QEvent *)0x1010000;
    bVar7 = iVar2 == 0x1010000;
LAB_419248d8:
    if (bVar7) {
LAB_419248da:
      uVar1 = FUN_41923b4c(*(undefined4 *)(iVar6 + 0x1b4),param_1,param_2,iVar2,iVar5,unaff_lr);
      return uVar1 | 8;
    }
  }
  return 0;
}
