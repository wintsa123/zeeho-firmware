// 功能：调用 SetupEqView::subChanged 处理状态变化。
// 名称：FUN_000a5434
// 地址：0xa5434
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5434(SetupEqView *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iStack_14;
  int iStack_10;

  iStack_14 = param_2;
  iStack_10 = param_3;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      SetupEqView::exitEqSig(param_1);
      break;
    case 1:
      SetupEqView::returnBtnClicked(param_1);
      break;
    case 2:
      SetupEqView::eqBtnClicked(param_1);
      break;
    case 3:
      SetupEqView::balanceFadeBtnClicked(param_1);
      break;
    case 4:
      QList<int>::QList((QList *)&iStack_14);
      SetupEqView::balancdFadeValueChange(param_1,(QList *)&iStack_14);
      QList<int>::~QList((QList<int> *)&iStack_14);
      break;
    case 5:
      SetupEqView::balanceAdjustChange((int)param_1,*(int *)param_4[1]);
      break;
    case 6:
      SetupEqView::saveEqDataSlot();
      break;
    case 7:
      SetupEqView::saveBalanceDataSlot(param_1);
      break;
    case 8:
      SetupEqView::nextEqModeSlot();
      break;
    case 9:
      SetupEqView::prevEqModeSlot();
      break;
    case 10:
      SetupEqView::nextBalanceModeSlot();
      break;
    case 0xb:
      SetupEqView::prevBalanceModeSlot();
      break;
    case 0xc:
      SetupEqView::subBtnClicked(param_1);
      break;
    case 0xd:
      SetupEqView::saveSubData(param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xe:
      SetupEqView::isDislableShow(SUB41(param_1,0),(uint)*(byte *)param_4[1]);
      break;
    case 0xf:
      SetupEqView::leftSubChangedSlot(param_1,*(int *)param_4[1]);
      break;
    case 0x10:
      SetupEqView::rightSubChangedSlot(param_1,*(int *)param_4[1]);
      break;
    case 0x11:
      SetupEqView::subLeftSliderSaveDataSlot(param_1);
      break;
    case 0x12:
      SetupEqView::subRightSliderSaveDataSlot(param_1);
      break;
    case 0x13:
      SetupEqView::resetDefaultSlot(param_1);
      break;
    case 0x14:
      SetupEqView::readSubValue(param_1,(int *)param_4[1],(int *)param_4[2]);
      break;
    case 0x15:
      SetupEqView::subChanged
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 (undefined4 *)param_4[1],param_1);
      break;
    case 0x16:
      SetupEqView::updateSubDefault(param_1);
    }
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if ((param_3 == 4) && (*(int *)param_4[1] == 0)) {
      uVar1 = QMetaTypeId<QList<int>>::qt_metatype_id();
      *puVar2 = uVar1;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SetupEqView::exitEqSig)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
