// 功能：QRasterPaintEngine：设置 状态。
// 名称：setState
// 地址：0x41b7e566
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::setState(QPainterState*) */

void __thiscall QRasterPaintEngine::setState(QRasterPaintEngine *this,QPainterState *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x10);
  QPaintEngineEx::setState((QPaintEngineEx *)this,param_1);
  *(undefined4 *)(*(int *)(iVar1 + 0x120) + 0xc) = *(undefined4 *)(param_1 + 0xf8);
  return;
}
