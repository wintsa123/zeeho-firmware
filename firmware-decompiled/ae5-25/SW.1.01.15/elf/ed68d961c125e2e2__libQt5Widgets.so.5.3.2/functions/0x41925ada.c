// 功能：QAbstractItemView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41925ada
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::keyPressEvent(QKeyEvent*) */

void __thiscall QAbstractItemView::keyPressEvent(QAbstractItemView *this,QKeyEvent *param_1)

{
  byte bVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  QModelIndex *pQVar8;
  undefined4 uVar9;
  QKeyEvent QVar10;
  code *pcVar11;
  int iVar12;
  code *pcVar13;
  QPersistentModelIndex aQStack_60 [4];
  QPersistentModelIndex aQStack_5c [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar12 = *(int *)(this + 4);
  pQVar8 = (QModelIndex *)&local_38;
  QBasicTimer::stop();
  QPersistentModelIndex::QPersistentModelIndex(aQStack_60);
  *(undefined1 *)(iVar12 + 0x293) = 0;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0x1000001:
    if (*(char *)(iVar12 + 0x1f8) != '\0') {
      pcVar13 = *(code **)(*(int *)this + 0x144);
      uVar7 = QKeyEvent::modifiers();
      uVar9 = 8;
      break;
    }
    goto switchD_41925b0c_caseD_1000003;
  case 0x1000002:
    if (*(char *)(iVar12 + 0x1f8) != '\0') {
      pcVar13 = *(code **)(*(int *)this + 0x144);
      uVar7 = QKeyEvent::modifiers();
      uVar9 = 9;
      break;
    }
  default:
    goto switchD_41925b0c_caseD_1000003;
  case 0x1000010:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 4;
    break;
  case 0x1000011:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 5;
    break;
  case 0x1000012:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 2;
    break;
  case 0x1000013:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 0;
    break;
  case 0x1000014:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 3;
    break;
  case 0x1000015:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 1;
    break;
  case 0x1000016:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 6;
    break;
  case 0x1000017:
    pcVar13 = *(code **)(*(int *)this + 0x144);
    uVar7 = QKeyEvent::modifiers();
    uVar9 = 7;
  }
  (*pcVar13)(pQVar8,this,uVar9,uVar7);
  QPersistentModelIndex::operator=(aQStack_60,pQVar8);
switchD_41925b0c_caseD_1000003:
  currentIndex();
  QPersistentModelIndex::QPersistentModelIndex(aQStack_5c,pQVar8);
  iVar2 = QPersistentModelIndex::operator==(aQStack_60,aQStack_5c);
  if ((iVar2 == 0) && (iVar2 = QPersistentModelIndex::isValid(), iVar2 != 0)) {
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
    iVar2 = FUN_41923be6(*(undefined4 *)(iVar12 + 0x18c),pQVar3);
    if (iVar2 == 0) goto LAB_41925e46;
    iVar2 = QWidget::hasFocus((QWidget *)this);
    if (iVar2 == 0) {
      iVar2 = QApplication::focusWidget();
      QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_5c);
      iVar4 = indexWidget((QModelIndex *)this);
      if (iVar2 == iVar4) {
        QWidget::setFocus((QWidget *)this,7);
      }
    }
    pcVar13 = *(code **)(*(int *)this + 0x164);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
    uVar5 = (*pcVar13)(this,pQVar3,param_1);
    if (uVar5 == 0) {
      piVar6 = (int *)QWidget::style((QWidget *)this);
      iVar2 = (**(code **)(*piVar6 + 0x78))(piVar6,0x4b,0,this,0);
      if (iVar2 == 0) goto LAB_41925e46;
LAB_41925c02:
      piVar6 = (int *)FUN_4186e0fe(iVar12 + 0x1a0);
      pcVar13 = *(code **)(*piVar6 + 0x30);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
      (*pcVar13)(piVar6,pQVar3,uVar5);
      pcVar13 = *(code **)(*(int *)this + 0xe4);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
      (*pcVar13)(pQVar8,this,pQVar3);
      FUN_418a7786(&local_50,pQVar8);
      FUN_41929666(&local_48,iVar12);
      *(int *)(iVar12 + 0x1d4) = local_50 + local_48;
      *(int *)(iVar12 + 0x1d8) = local_4c + local_44;
      iVar2 = QPersistentModelIndex::isValid();
      if (iVar2 != 0) {
        FUN_41929666(&local_48,iVar12);
        local_38 = *(int *)(iVar12 + 0x1d4) - local_48;
        iStack_34 = *(int *)(iVar12 + 0x1d8) - local_44;
        pcVar13 = *(code **)(*(int *)this + 0x154);
        local_30 = local_38;
        iStack_2c = iStack_34;
        goto LAB_41925e38;
      }
    }
    else {
      if ((uVar5 & 0x10) == 0) goto LAB_41925c02;
      piVar6 = (int *)FUN_4186e0fe(iVar12 + 0x1a0);
      pcVar13 = *(code **)(*piVar6 + 0x30);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
      (*pcVar13)(piVar6,pQVar3,0);
      pcVar13 = *(code **)(*(int *)this + 0xec);
      FUN_41929666(&local_50,iVar12);
      local_48 = *(int *)(iVar12 + 0x1d4) - local_50;
      local_44 = *(int *)(iVar12 + 0x1d8) - local_4c;
      (*pcVar13)(pQVar8,this,&local_48);
      iVar2 = FUN_418cd85a(pQVar8);
      if (iVar2 == 0) {
        pcVar13 = *(code **)(*(int *)this + 0xe4);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_5c);
        (*pcVar13)(pQVar8,this,pQVar3);
        FUN_418a7786(&local_50,pQVar8);
        FUN_41929666(&local_48,iVar12);
        *(int *)(iVar12 + 0x1d4) = local_50 + local_48;
        *(int *)(iVar12 + 0x1d8) = local_4c + local_44;
      }
      FUN_41929666(&local_58,iVar12);
      iVar2 = *(int *)(iVar12 + 0x1d4);
      iVar12 = *(int *)(iVar12 + 0x1d8);
      pcVar13 = *(code **)(*(int *)this + 0xe4);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_60);
      (*pcVar13)(pQVar8,this,pQVar3);
      FUN_418a7786(&local_50,pQVar8);
      pQVar8 = (QModelIndex *)&local_48;
      local_40 = local_50;
      local_3c = local_4c;
      pcVar13 = *(code **)(*(int *)this + 0x154);
      local_48 = iVar2 - local_58;
      local_44 = iVar12 - local_54;
LAB_41925e38:
      (*pcVar13)(this,pQVar8,uVar5);
    }
  }
  else {
LAB_41925e46:
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 < 0x1000008) {
      if (0xffffff < iVar2) {
        switch(iVar2) {
        case 0x1000000:
        case 0x1000003:
        case 0x1000007:
          break;
        default:
          goto switchD_41925ede_caseD_1000001;
        case 0x1000004:
        case 0x1000005:
          iVar2 = state(this);
          if ((iVar2 == 3) && (iVar2 = QWidget::hasFocus((QWidget *)this), iVar2 == 0))
          goto LAB_41925f94;
          currentIndex();
          iVar2 = FUN_418cd85a(pQVar8);
          if (iVar2 != 0) {
            currentIndex();
            activated(this,pQVar8);
          }
        }
        goto switchD_41925ede_caseD_1000000;
      }
      if (iVar2 == 0x20) {
LAB_41925f30:
        pcVar13 = *(code **)(*(int *)this + 0x160);
        currentIndex();
        iVar2 = (*pcVar13)(this,pQVar8,0x10,param_1);
        if (iVar2 == 0) {
          iVar2 = FUN_4186e0fe(iVar12 + 0x1a0);
          if (iVar2 != 0) {
            piVar6 = (int *)FUN_4186e0fe(iVar12 + 0x1a0);
            pcVar13 = *(code **)(*piVar6 + 0x34);
            currentIndex();
            pcVar11 = *(code **)(*(int *)this + 0x164);
            currentIndex();
            uVar7 = (*pcVar11)(this,pQVar8,param_1);
            (*pcVar13)(piVar6,&local_48,uVar7);
          }
        }
      }
      else {
        if ((iVar2 != 0x41) || (iVar2 = QKeyEvent::modifiers(), -1 < iVar2 << 5))
        goto switchD_41925ede_caseD_1000001;
        (**(code **)(*(int *)this + 0x104))(this);
      }
    }
    else if (iVar2 == 0x1000031) {
      pcVar13 = *(code **)(*(int *)this + 0x160);
      currentIndex();
      iVar2 = (*pcVar13)(this,pQVar8,8,param_1);
      if (iVar2 == 0) goto switchD_41925ede_caseD_1000000;
    }
    else {
      if (iVar2 < 0x1000032) {
        if (iVar2 < 0x1000018) {
          if (iVar2 < 0x1000010) goto switchD_41925ede_caseD_1000001;
        }
        else if (1 < iVar2 + 0xfeffffe0U) goto switchD_41925ede_caseD_1000001;
switchD_41925ede_caseD_1000000:
        QVar10 = (QKeyEvent)((byte)param_1[10] & 0xfb);
      }
      else {
        if (iVar2 == 0x1010000) goto LAB_41925f30;
switchD_41925ede_caseD_1000001:
        uVar5 = QKeyEvent::modifiers();
        local_48 = *(int *)(param_1 + 0x14);
        FUN_4186dff2();
        if ((*(int *)(local_48 + 4) == 0) || ((uVar5 & 0x1c000000) != 0)) {
          bVar1 = 0;
        }
        else {
          pcVar13 = *(code **)(*(int *)this + 0x160);
          currentIndex();
          bVar1 = (*pcVar13)(this,pQVar8,0x10,param_1);
          bVar1 = bVar1 ^ 1;
        }
        FUN_4186e0ca(&local_48);
        if (bVar1 == 0) goto switchD_41925ede_caseD_1000000;
        local_38 = *(int *)(param_1 + 0x14);
        pcVar13 = *(code **)(*(int *)this + 0xe0);
        FUN_4186dff2();
        (*pcVar13)(this,pQVar8);
        FUN_4186e0ca(pQVar8);
        QVar10 = (QKeyEvent)((byte)param_1[10] | 4);
      }
      param_1[10] = QVar10;
    }
LAB_41925f94:
    if (*(char *)(iVar12 + 0x293) == '\0') goto LAB_41925f9e;
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
LAB_41925f9e:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_5c);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_60);
  return;
}
