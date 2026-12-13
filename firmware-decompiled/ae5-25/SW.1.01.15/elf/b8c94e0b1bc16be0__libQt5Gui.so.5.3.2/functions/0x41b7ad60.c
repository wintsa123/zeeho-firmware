// 功能：QPaintEngineEx：创建 状态。
// 名称：createState
// 地址：0x41b7ad60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::createState(QPainterState*) const */

QPainterState * __thiscall QPaintEngineEx::createState(QPaintEngineEx *this,QPainterState *param_1)

{
  QPainterState *this_00;

  if (param_1 == (QPainterState *)0x0) {
    this_00 = operator_new(0x104);
    QPainterState::QPainterState(this_00);
  }
  else {
    this_00 = operator_new(0x104);
    QPainterState::QPainterState(this_00,param_1);
  }
  return this_00;
}
