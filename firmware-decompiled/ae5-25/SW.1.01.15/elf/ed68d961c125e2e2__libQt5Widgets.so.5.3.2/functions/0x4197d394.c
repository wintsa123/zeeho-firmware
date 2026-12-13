// 功能：读取 QGraphicsWidget 的尺寸。
// 名称：size
// 地址：0x4197d394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::size() const */

undefined8 __thiscall QGraphicsWidget::size(QGraphicsWidget *this)

{
  undefined4 extraout_s2;
  undefined4 extraout_s3;

  QGraphicsLayoutItem::geometry((QGraphicsLayoutItem *)(this + 0x10));
  return CONCAT44(extraout_s3,extraout_s2);
}
