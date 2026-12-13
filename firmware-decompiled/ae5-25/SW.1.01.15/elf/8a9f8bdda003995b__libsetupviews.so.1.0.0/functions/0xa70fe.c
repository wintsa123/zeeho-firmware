// 功能：功能未能确认；可见对 SetupRearFilter::reutrnBtnClicked、QtPrivate::RefCount::ref 的调用。
// 名称：FUN_000a70fe
// 地址：0xa70fe
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a70fe(SetupRearFilter *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    SetupRearFilter::reutrnBtnClicked();
    return;
  case 1:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupRearFilter::clickTop(param_1,(QString *)&local_14);
    break;
  case 2:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupRearFilter::clickType(param_1,(QString *)&local_14);
    break;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupRearFilter::clickMethod(param_1,(QString *)&local_14);
    break;
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupRearFilter::clickSlope(param_1,(QString *)&local_14);
    break;
  case 5:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupRearFilter::clickPhase(param_1,(QString *)&local_14);
    break;
  case 6:
    SetupRearFilter::slopeChange(param_1,**(int **)(param_4 + 4));
    return;
  case 7:
    SetupRearFilter::adjustPointChange(param_1,**(int **)(param_4 + 4),**(int **)(param_4 + 8));
  default:
    goto switchD_000a7108_default;
  }
  QString::~QString((QString *)&local_14);
switchD_000a7108_default:
  return;
}
