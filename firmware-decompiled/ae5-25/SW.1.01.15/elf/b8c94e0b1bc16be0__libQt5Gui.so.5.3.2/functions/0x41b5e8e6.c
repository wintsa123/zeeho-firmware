// 功能：QConicalGradient：设置 Center。
// 名称：setCenter
// 地址：0x41b5e8e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::setCenter(QPointF const&) */

void __thiscall QConicalGradient::setCenter(QConicalGradient *this,QPointF *param_1)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}
