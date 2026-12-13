// 功能：功能未能确认；可见对 QPaintEngine::painter、QPainter::save 的调用。
// 名称：FUN_41ba66dc
// 地址：0x41ba66dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba66dc(QPaintEngine *param_1)

{
  QPainter *this;
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x10);
  this = (QPainter *)QPaintEngine::painter(param_1);
  QPainter::save(this);
  (**(code **)(*piVar1 + 8))(piVar1);
  return 1;
}
