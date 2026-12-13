// 功能：通过过程链接表转发对 QPolygon::translate 的调用。
// 名称：translate
// 地址：0x41ac8f30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QPolygon::translate(QPolygon *this,int param_1,int param_2)

{
  translate(this,param_1,param_2);
  return;
}
