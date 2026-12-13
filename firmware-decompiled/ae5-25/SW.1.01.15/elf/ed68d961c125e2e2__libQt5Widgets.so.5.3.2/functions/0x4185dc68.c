// 功能：通过过程链接表转发对 QWidgetPrivate::scroll_sys 的调用。
// 名称：scroll_sys
// 地址：0x4185dc68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::scroll_sys(QWidgetPrivate *this,int param_1,int param_2,QRect *param_3)

{
  scroll_sys(this,param_1,param_2,param_3);
  return;
}
