// 功能：通过过程链接表转发对 QBezier::fromPoints 的调用。
// 名称：fromPoints
// 地址：0x41aca50c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QBezier::fromPoints(QBezier *this,QPointF *param_1,QPointF *param_2,QPointF *param_3,
                   QPointF *param_4)

{
  fromPoints(this,param_1,param_2,param_3,param_4);
  return;
}
