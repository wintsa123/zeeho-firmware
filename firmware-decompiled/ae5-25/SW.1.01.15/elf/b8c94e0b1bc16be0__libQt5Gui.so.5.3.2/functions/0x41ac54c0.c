// 功能：通过过程链接表转发对 QColor::setCmyk 的调用。
// 名称：setCmyk
// 地址：0x41ac54c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QColor::setCmyk(QColor *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  setCmyk(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
