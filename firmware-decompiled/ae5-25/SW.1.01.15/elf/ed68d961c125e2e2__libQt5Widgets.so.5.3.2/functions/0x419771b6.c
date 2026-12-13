// 功能：功能未能确认；可见对 updateScroll 的调用。
// 名称：verticalScroll
// 地址：0x419771b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::verticalScroll() const */

undefined8 __thiscall QGraphicsViewPrivate::verticalScroll(QGraphicsViewPrivate *this)

{
  if ((int)((uint)(byte)this[0x194] << 0x1a) < 0) {
    updateScroll(this);
  }
  return *(undefined8 *)(this + 0x230);
}
