// 功能：功能未能确认；可见对 QBrush、QPen 的调用。
// 名称：FUN_41b7feb8
// 地址：0x41b7feb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterState * FUN_41b7feb8(QPainterState *param_1)

{
  void *pvVar1;

  *(undefined **)param_1 = &DAT_41bf0628;
  if (((int)((uint)(byte)param_1[0x22c] << 0x1f) < 0) &&
     (pvVar1 = *(void **)(param_1 + 0x224), pvVar1 != (void *)0x0)) {
    FUN_41b7fe98(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_41b7deec(param_1 + 0x194);
  QBrush::~QBrush((QBrush *)(param_1 + 400));
  FUN_41b7deec(param_1 + 0x108);
  QPen::~QPen((QPen *)(param_1 + 0x104));
  QPainterState::~QPainterState(param_1);
  return param_1;
}
