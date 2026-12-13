// 功能：QPaintEngineEx：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b7ad86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawEllipse(QRect const&) */

void QPaintEngineEx::drawEllipse(QRect *param_1)

{
  code *pcVar1;
  QRect *apQStack_20 [4];

  pcVar1 = *(code **)(*(int *)param_1 + 0x24);
  apQStack_20[0] = param_1;
  FUN_41afc2d0(apQStack_20);
  (*pcVar1)(param_1,apQStack_20);
  return;
}
