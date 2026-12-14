// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::keyboardModifiers、FUN_4186e0fe、QItemSelectionModel::isSelected、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_，操作全局量 LAB_41925602、LAB_41925636，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_419255a0
// 地址：0x419255a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_419255a0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar1 = QGuiApplication::keyboardModifiers();
  if (param_3 == 0) goto switchD_419255bc_caseD_4;
  switch(*(undefined2 *)(param_3 + 8)) {
  case 2:
    uVar1 = *(uint *)(param_3 + 0xc);
    pQVar2 = (QModelIndex *)FUN_4186e0fe(param_1 + 0x1a0);
    uVar6 = *(uint *)(param_3 + 0x2c);
    iVar4 = QItemSelectionModel::isSelected(pQVar2);
    uVar6 = uVar6 & 2;
    if ((uVar1 & 0x6000000) == 0) {
LAB_41925602:
      if ((-1 < (int)(uVar1 << 5)) && (iVar4 != 0)) {
        return 0;
      }
    }
    else {
      if (uVar6 != 0) {
        return 0;
      }
      if (-1 < (int)(uVar1 << 6)) goto LAB_41925602;
    }
    iVar4 = FUN_418cd85a(param_2);
    if (iVar4 == 0) {
      if (uVar6 == 0 && (uVar1 & 0x6000000) == 0) {
        return 1;
      }
      return 0;
    }
    break;
  case 3:
    uVar1 = *(uint *)(param_3 + 0xc);
    iVar5 = *(int *)(param_3 + 0x2c);
    pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x1cc));
    iVar4 = FUN_418cd874(param_2,pQVar2);
    if (iVar4 == 0) {
LAB_41925636:
      iVar4 = FUN_418cd85a(param_2);
      if (iVar4 != 0) {
        return 0;
      }
    }
    else {
      pQVar2 = (QModelIndex *)FUN_4186e0fe(param_1 + 0x1a0);
      iVar4 = QItemSelectionModel::isSelected(pQVar2);
      if (iVar4 == 0) goto LAB_41925636;
    }
    if (((*(int *)(param_1 + 0x1e0) == 2) || ((uVar1 & 0x6000000) != 0)) ||
       ((iVar5 << 0x1e < 0 && (iVar4 = FUN_418cd85a(param_2), iVar4 != 0)))) {
      return 0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    goto LAB_41925660;
  case 5:
    uVar1 = *(uint *)(param_3 + 0xc);
    if ((int)(uVar1 << 5) < 0) {
      uVar1 = FUN_41923b4c(*(undefined4 *)(param_1 + 0x1b4));
      return uVar1 | 0x18;
    }
    break;
  case 6:
    uVar1 = QKeyEvent::modifiers();
    iVar4 = *(int *)(param_3 + 0x18);
    if (iVar4 == 0x1000002) {
      uVar1 = uVar1 & 0xfdffffff;
LAB_419256b8:
      if ((int)(uVar1 << 5) < 0) {
        return 0;
      }
      break;
    }
    if (0x1000002 < iVar4) {
      if (iVar4 < 0x1000018) {
        if (0x100000f < iVar4) goto LAB_419256b8;
      }
      else if (iVar4 == 0x1010000) {
        uVar3 = *(undefined4 *)(param_1 + 0x1b4);
        goto LAB_419256c8;
      }
      break;
    }
    if (iVar4 != 0x20) {
      if (iVar4 != 0x1000001) break;
      goto LAB_419256b8;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    if (-1 < (int)(uVar1 << 5)) {
      uVar1 = FUN_41923b4c(uVar3);
      return uVar1 | 2;
    }
    goto LAB_419256c8;
  }
switchD_419255bc_caseD_4:
  uVar3 = *(undefined4 *)(param_1 + 0x1b4);
  if ((int)(uVar1 << 6) < 0) {
    uVar1 = FUN_41923b4c(uVar3);
    uVar1 = uVar1 | 0x12;
  }
  else if ((int)(uVar1 << 5) < 0) {
LAB_419256c8:
    uVar1 = FUN_41923b4c(uVar3);
    uVar1 = uVar1 | 8;
  }
  else if (*(int *)(param_1 + 0x1e0) == 2) {
    uVar1 = FUN_41923b4c(uVar3);
    uVar1 = uVar1 | 0x13;
  }
  else {
LAB_41925660:
    uVar1 = FUN_41923b4c(uVar3);
    uVar1 = uVar1 | 3;
  }
  return uVar1;
}
