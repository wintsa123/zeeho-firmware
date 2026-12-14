// 功能：Qt 信号槽分发器（ComListView）：转发 refreshAudioStreamType/baseKeyEvent/setIndexPress/valueChangeSig/exitListSig 等信号到对应槽函数。
// 名称：FUN_41ead61c
// 地址：0x41ead61c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ead61c(ComListView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *local_c;

  if (param_2 == 0) {
    local_c = param_4;
    switch(param_3) {
    case 0:
      ComListView::refreshAudioStreamType(param_1);
      break;
    case 1:
      ComListView::baseKeyEvent(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
      break;
    case 2:
      puVar2 = (undefined4 *)param_4[1];
      ComListView::setIndexPress(param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      break;
    case 3:
      local_c = *(int **)param_4[1];
      if (1 < *local_c + 1U) {
        do {
          ExclusiveAccess(local_c);
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = *local_c + 1;
      }
      ComListView::valueChangeSig
                (param_1,(QString *)&local_c,*(undefined4 *)param_4[2],(undefined4 *)param_4[2],
                 param_1,0,param_3);
      QString::~QString((QString *)&local_c);
      break;
    case 4:
      ComListView::exitListSig(SUB41(param_1,0));
      break;
    case 5:
      ComListView::timeOutSlot(param_1);
      break;
    case 6:
      ComListView::itemClicked((QModelIndex *)param_1);
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == ComListView::refreshAudioStreamType) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == ComListView::baseKeyEvent) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == ComListView::setIndexPress) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == ComListView::valueChangeSig) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == ComListView::exitListSig) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
  }
  return;
}
