// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPainterState::QPainterState，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba673e
// 地址：0x41ba673e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterState * FUN_41ba673e(int param_1,QPainterState *param_2)

{
  QPainterState *this;

  if (param_2 == (QPainterState *)0x0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    this = operator_new(0x104);
    QPainterState::QPainterState(this);
  }
  else {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
    this = operator_new(0x104);
    QPainterState::QPainterState(this,param_2);
  }
  return this;
}
