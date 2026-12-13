// 功能：由 SetupEqView::qt_metacall（0xa5660）转入，按元方法编号分派调用，包含参数类型查询。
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
    // 分派至 exitEqSig。
    case 0:
      SetupEqView::exitEqSig(param_1);
      break;
    // 分派至 returnBtnClicked。
    case 1:
      SetupEqView::returnBtnClicked(param_1);
      break;
    // 分派至 eqBtnClicked。
    case 2:
      SetupEqView::eqBtnClicked(param_1);
      break;
    // 分派至 balanceFadeBtnClicked。
    case 3:
      SetupEqView::balanceFadeBtnClicked(param_1);
      break;
    // 分派至 balancdFadeValueChange。
    case 4:
      QList<int>::QList((QList *)&iStack_14);
      SetupEqView::balancdFadeValueChange(param_1,(QList *)&iStack_14);
      QList<int>::~QList((QList<int> *)&iStack_14);
      break;
    // 从参数表取值并调用 balanceAdjustChange。
    case 5:
      SetupEqView::balanceAdjustChange((int)param_1,*(int *)param_4[1]);
      break;
    // 分派至 saveEqDataSlot。
    case 6:
      SetupEqView::saveEqDataSlot();
      break;
    // 分派至 saveBalanceDataSlot。
    case 7:
      SetupEqView::saveBalanceDataSlot(param_1);
      break;
    // 分派至 nextEqModeSlot。
    case 8:
      SetupEqView::nextEqModeSlot();
      break;
    // 分派至 prevEqModeSlot。
    case 9:
      SetupEqView::prevEqModeSlot();
      break;
    // 分派至 nextBalanceModeSlot。
    case 10:
      SetupEqView::nextBalanceModeSlot();
      break;
    // 分派至 prevBalanceModeSlot。
    case 0xb:
      SetupEqView::prevBalanceModeSlot();
      break;
    // 分派至 subBtnClicked。
    case 0xc:
      SetupEqView::subBtnClicked(param_1);
      break;
    // 从参数表取值并调用 saveSubData。
    case 0xd:
      SetupEqView::saveSubData(param_1,*(undefined4 *)param_4[1]);
      break;
    // 从参数表取值并调用 isDislableShow。
    case 0xe:
      SetupEqView::isDislableShow(SUB41(param_1,0),(uint)*(byte *)param_4[1]);
      break;
    // 从参数表取值并调用 leftSubChangedSlot。
    case 0xf:
      SetupEqView::leftSubChangedSlot(param_1,*(int *)param_4[1]);
      break;
    // 从参数表取值并调用 rightSubChangedSlot。
    case 0x10:
      SetupEqView::rightSubChangedSlot(param_1,*(int *)param_4[1]);
      break;
    // 分派至 subLeftSliderSaveDataSlot。
    case 0x11:
      SetupEqView::subLeftSliderSaveDataSlot(param_1);
      break;
    // 分派至 subRightSliderSaveDataSlot。
    case 0x12:
      SetupEqView::subRightSliderSaveDataSlot(param_1);
      break;
    // 分派至 resetDefaultSlot。
    case 0x13:
      SetupEqView::resetDefaultSlot(param_1);
      break;
    // 从参数表取出多项参数传给 readSubValue。
    case 0x14:
      SetupEqView::readSubValue(param_1,(int *)param_4[1],(int *)param_4[2]);
      break;
    // 从参数表取出多项参数传给 subChanged。
    case 0x15:
      SetupEqView::subChanged
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 (undefined4 *)param_4[1],param_1);
      break;
    // 分派至 updateSubDefault。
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
