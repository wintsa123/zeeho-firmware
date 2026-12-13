// 功能：功能未能确认；可见对 ecAboutView::returnSignal、ecAboutView::dialogClicked 的调用。
// 名称：FUN_00187bdc
// 地址：0x187bdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00187bdc(ecAboutView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 == 0) {
    local_14 = (RefCount *)param_2;
    uStack_10 = param_3;
    switch(param_3) {
    case 0:
      ecAboutView::returnSignal(param_1);
      break;
    case 1:
      ecAboutView::dialogClicked(param_1,*(bool *)param_4[1]);
      break;
    case 2:
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      ecAboutView::showDialog(param_1,(QString *)&local_14);
      QString::~QString((QString *)&local_14);
      break;
    case 3:
      ecAboutView::dialogTimeSlot();
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == ecAboutView::returnSignal)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
