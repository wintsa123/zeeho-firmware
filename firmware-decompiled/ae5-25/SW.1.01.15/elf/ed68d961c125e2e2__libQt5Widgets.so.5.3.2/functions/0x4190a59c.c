// 功能：实现 ensureCursorVisible：处理相关业务逻辑；调用 QWidgetTextControl::ensureCursorVisible、QTextCursor::position、FUN_4190a1b4、visibilityRequest、microFocusChanged，返回处理结果。
// 名称：ensureCursorVisible
// 地址：0x4190a59c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::ensureCursorVisible() */

void __thiscall QWidgetTextControl::ensureCursorVisible(QWidgetTextControl *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  uVar2 = *(undefined4 *)(this + 4);
  uVar1 = QTextCursor::position();
  FUN_4190a1b4(uVar2,uVar1);
  local_2c = extraout_s1 + 0.0;
  local_28 = extraout_s2 + 5.0 + 5.0;
  local_24 = extraout_s3 + 0.0;
  local_30 = extraout_s0 - 5.0;
  visibilityRequest(this,(QRectF *)&local_30);
  microFocusChanged(this);
  return;
}
