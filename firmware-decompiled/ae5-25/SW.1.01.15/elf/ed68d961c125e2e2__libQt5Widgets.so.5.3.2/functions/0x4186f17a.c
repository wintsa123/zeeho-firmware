// 功能：功能未能确认；可见返回表达式 popupWidgets != 0。
// 名称：inPopupMode
// 地址：0x4186f17a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::inPopupMode() */

bool QApplicationPrivate::inPopupMode(void)

{
  return popupWidgets != 0;
}
