// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::TouchPoint、TouchPoint 的调用。
// 名称：FUN_41ae35fc
// 地址：0x41ae35fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae35fc(int *param_1,TouchPoint *param_2,undefined4 param_3)

{
  int iVar1;
  TouchPoint *local_14;
  undefined4 uStack_10;

  if (*param_1 != *(int *)param_2) {
    local_14 = param_2;
    uStack_10 = param_3;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_14,param_2);
    iVar1 = *param_1;
    *param_1 = (int)local_14;
    local_14 = (TouchPoint *)iVar1;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_14);
  }
  return param_1;
}
