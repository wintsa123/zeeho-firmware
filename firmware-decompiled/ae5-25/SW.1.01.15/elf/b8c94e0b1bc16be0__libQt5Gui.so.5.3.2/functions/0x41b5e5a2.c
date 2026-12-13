// 功能：QLinearGradient：设置 Start。
// 名称：setStart
// 地址：0x41b5e5a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLinearGradient::setStart(QPointF const&) */

void __thiscall QLinearGradient::setStart(QLinearGradient *this,QPointF *param_1)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}
