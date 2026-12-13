// 功能：通过过程链接表转发对 QFontMetricsF::boundingRect 的调用。
// 名称：boundingRect
// 地址：0x41ac52d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QFontMetricsF::boundingRect
          (QFontMetricsF *this,QRectF *param_1,int param_2,QString *param_3,int param_4,int *param_5
          )

{
  boundingRect(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
