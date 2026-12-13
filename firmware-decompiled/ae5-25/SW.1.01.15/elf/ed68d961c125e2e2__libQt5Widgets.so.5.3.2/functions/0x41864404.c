// 功能：通过过程链接表转发对 QWidgetPrivate::scrollRect 的调用。
// 名称：scrollRect
// 地址：0x41864404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::scrollRect(QWidgetPrivate *this,QRect *param_1,int param_2,int param_3)

{
  scrollRect(this,param_1,param_2,param_3);
  return;
}
