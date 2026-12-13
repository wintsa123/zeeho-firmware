// 功能：将调用转交给 scrollRect。
// 名称：scroll_sys
// 地址：0x41892bee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::scroll_sys(int, int, QRect const&) */

void __thiscall
QWidgetPrivate::scroll_sys(QWidgetPrivate *this,int param_1,int param_2,QRect *param_3)

{
  scrollRect(this,param_3,param_1,param_2);
  return;
}
