// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：offset
// 地址：0x41990c6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::offset() const */

undefined8 __thiscall QPixmapDropShadowFilter::offset(QPixmapDropShadowFilter *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x44);
}
