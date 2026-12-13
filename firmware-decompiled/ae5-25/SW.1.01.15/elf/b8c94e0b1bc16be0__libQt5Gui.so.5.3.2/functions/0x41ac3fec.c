// 功能：通过过程链接表转发对 QFontMetrics::boundingRect 的调用。
// 名称：boundingRect
// 地址：0x41ac3fec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QFontMetrics::boundingRect
               (QRect *param_1,int param_2,QString *param_3,int param_4,int *param_5)

{
  boundingRect(param_1,param_2,param_3,param_4,param_5);
  return;
}
