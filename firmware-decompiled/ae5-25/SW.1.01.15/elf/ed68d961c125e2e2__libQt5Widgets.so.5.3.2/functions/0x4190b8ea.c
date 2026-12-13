// 功能：功能未能确认；可见对 QWidgetTextControl::selectionRect、QWidgetTextControl::updateRequest 的调用。
// 名称：FUN_4190b8ea
// 地址：0x4190b8ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190b8ea(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QWidgetTextControl *this;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;

  this = *(QWidgetTextControl **)(param_1 + 4);
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  QWidgetTextControl::selectionRect(this);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  QWidgetTextControl::updateRequest(this,(QRectF *)&local_20);
  if (*(short *)(param_2 + 8) == 8) {
    *(char *)(param_1 + 0x44) = (char)((*(uint *)(param_1 + 0x5c) & 3) >> 1);
    if ((int)(*(uint *)(param_1 + 0x5c) << 0x1b) < 0) {
      FUN_4190a418(param_1,1);
    }
  }
  else {
    FUN_4190a418(param_1,0);
    if ((((*(char *)(param_1 + 0x4c) != '\0') && (iVar1 = QFocusEvent::reason(), iVar1 != 3)) &&
        (iVar1 = QFocusEvent::reason(), iVar1 != 4)) &&
       (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)) {
      QTextCursor::clearSelection();
    }
  }
  *(bool *)(param_1 + 0xb0) = *(short *)(param_2 + 8) == 8;
  return;
}
