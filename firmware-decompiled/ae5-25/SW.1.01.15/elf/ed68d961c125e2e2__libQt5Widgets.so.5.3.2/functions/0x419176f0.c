// 功能：功能未能确认；可见对 QWidgetTextControl::cursorRect 的调用。
// 名称：FUN_419176f0
// 地址：0x419176f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_419176f0(QTextCursor *param_1)

{
  float fVar1;
  float fVar2;

  fVar1 = (float)QWidgetTextControl::cursorRect(param_1);
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  return fVar1 + (fVar2 - fVar1);
}
