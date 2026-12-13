// 功能：通过过程链接表转发对 QFontMetricsF::size 的调用。
// 名称：size
// 地址：0x41acc118
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QFontMetricsF::size(QFontMetricsF *this,int param_1,QString *param_2,int param_3,int *param_4)

{
  size(this,param_1,param_2,param_3,param_4);
  return;
}
