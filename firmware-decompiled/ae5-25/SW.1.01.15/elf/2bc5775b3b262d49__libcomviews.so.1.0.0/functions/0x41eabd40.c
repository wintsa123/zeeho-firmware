// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、BaseBar::btnClickedSig 的调用。
// 名称：FUN_41eabd40
// 地址：0x41eabd40
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eabd40(BaseBar *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == BaseBar::btnClickedSig) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((code *)*puVar2 != BaseBar::btnClickedSigToCp) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 1;
      return;
    }
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    BaseBar::btnClickedSig(param_1,(QString *)&local_14);
    goto LAB_41eabd98;
  case 1:
    BaseBar::btnClickedSigToCp(param_1);
    break;
  case 2:
    BaseBar::showTimerSlot();
    break;
  case 3:
    local_14 = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14);
    BaseBar::btnClicked(param_1,(QString *)&local_14);
LAB_41eabd98:
    QString::~QString((QString *)&local_14);
    break;
  case 4:
    BaseBar::homeLongPress(param_1);
    break;
  case 5:
    BaseBar::homeLongRelease();
    break;
  case 6:
    puVar1 = (undefined4 *)param_4[1];
    BaseBar::maskClicked(param_1,*puVar1,puVar1[1],puVar1,param_1);
    break;
  case 7:
    BaseBar::entryChangedSlot(param_1,(QString *)param_4[1],(QVariant *)param_4[2]);
  }
  return;
}
