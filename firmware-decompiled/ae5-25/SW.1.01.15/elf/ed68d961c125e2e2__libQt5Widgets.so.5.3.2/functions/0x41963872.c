// 功能：功能未能确认；可见对 geometry 的调用。
// 名称：contentsRect
// 地址：0x41963872
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::contentsRect() const */

float __thiscall QGraphicsLayoutItem::contentsRect(QGraphicsLayoutItem *this)

{
  float local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [40];

  (**(code **)(*(int *)this + 0xc))(this,&local_40,local_3c,local_38,local_34);
  geometry(this);
  return local_40 + 0.0;
}
