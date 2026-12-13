// 功能：功能未能确认；可见对 QPaintEngine::painter、QPainter::restore 的调用。
// 名称：FUN_41ba66f4
// 地址：0x41ba66f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba66f4(QPaintEngine *param_1)

{
  QPainter *this;

  this = (QPainter *)QPaintEngine::painter(param_1);
  QPainter::restore(this);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 1;
}
