// 功能：实现 font：处理相关业务逻辑；调用 QGraphicsSimpleTextItem::font、QFont::QFont，返回处理结果。
// 名称：font
// 地址：0x4195654a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::font() const */

void QGraphicsSimpleTextItem::font(void)

{
  QFont *in_r0;
  int in_r1;

  QFont::QFont(in_r0,(QFont *)(*(int *)(in_r1 + 4) + 0xd4));
  return;
}
