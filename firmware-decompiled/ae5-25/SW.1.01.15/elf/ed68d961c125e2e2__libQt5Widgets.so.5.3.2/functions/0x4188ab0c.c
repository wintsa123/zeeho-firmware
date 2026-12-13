// 功能：功能未能确认；可见对 createTLExtra 的调用。
// 名称：topData
// 地址：0x4188ab0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::topData() const */

undefined4 __thiscall QWidgetPrivate::topData(QWidgetPrivate *this)

{
  createTLExtra(this);
  return *(undefined4 *)(*(int *)(this + 0x40) + 4);
}
