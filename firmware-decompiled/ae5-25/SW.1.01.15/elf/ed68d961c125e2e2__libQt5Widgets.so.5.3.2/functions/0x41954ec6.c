// 功能：功能未能确认；函数体调用了 FUN_4195f9bc。
// 名称：effectiveOpacity
// 地址：0x41954ec6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::effectiveOpacity() const */

void __thiscall QGraphicsItem::effectiveOpacity(QGraphicsItem *this)

{
  if ((*(int *)(*(int *)(this + 4) + 0x40) == 0) || (*(float *)(*(int *)(this + 4) + 0x38) == 0.0))
  {
    return;
  }
  FUN_4195f9bc();
  return;
}
