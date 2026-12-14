// 功能：实现 panel：处理相关业务逻辑；调用 QGraphicsItem::panel，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：panel
// 地址：0x41954d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::panel() const */

void __thiscall QGraphicsItem::panel(QGraphicsItem *this)

{
  do {
    if (*(int *)(*(int *)(this + 4) + 0xa8) << 0x11 < 0) {
      return;
    }
    this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
  } while (this != (QGraphicsItem *)0x0);
  return;
}
