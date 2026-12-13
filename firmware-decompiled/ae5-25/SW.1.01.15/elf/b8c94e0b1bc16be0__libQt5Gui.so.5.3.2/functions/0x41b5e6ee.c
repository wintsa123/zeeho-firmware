// 功能：QRadialGradient：设置 Center。
// 名称：setCenter
// 地址：0x41b5e6ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::setCenter(QPointF const&) */

void __thiscall QRadialGradient::setCenter(QRadialGradient *this,QPointF *param_1)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  return;
}
