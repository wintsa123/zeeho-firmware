// 功能：功能未能确认；可见对 resolveDepth 的调用。
// 名称：depth
// 地址：0x419553fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::depth() const */

undefined4 __thiscall QGraphicsItemPrivate::depth(QGraphicsItemPrivate *this)

{
  if (*(int *)(this + 0x84) == -1) {
    resolveDepth(this);
  }
  return *(undefined4 *)(this + 0x84);
}
