// 功能：通过过程链接表转发对 QPolygon::setPoints 的调用。
// 名称：setPoints
// 地址：0x41acbb7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QPolygon::setPoints(QPolygon *this,int param_1,int param_2,int param_3,...)

{
  setPoints(this,param_1,param_2,param_3);
  return;
}
