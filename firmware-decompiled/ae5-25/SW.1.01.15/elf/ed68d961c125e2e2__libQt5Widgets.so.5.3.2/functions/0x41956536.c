// 功能：实现 text：处理相关业务逻辑；调用 QGraphicsSimpleTextItem::text、FUN_4186dff2，返回处理结果。
// 名称：text
// 地址：0x41956536
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::text() const */

void QGraphicsSimpleTextItem::text(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xd0);
  FUN_4186dff2();
  return;
}
