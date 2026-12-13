// 功能：QRadialGradient：设置 FocalPoint。
// 名称：setFocalPoint
// 地址：0x41b5e868
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::setFocalPoint(QPointF const&) */

void __thiscall QRadialGradient::setFocalPoint(QRadialGradient *this,QPointF *param_1)

{
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}
