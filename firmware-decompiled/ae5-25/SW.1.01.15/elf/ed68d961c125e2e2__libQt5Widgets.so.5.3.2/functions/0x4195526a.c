// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// 名称：transform
// 地址：0x4195526a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::transform() const */

void QGraphicsItem::transform(void)

{
  QTransform *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x48) == 0) {
    QTransform::QTransform(in_r0);
  }
  else {
    FUN_4188a994();
  }
  return;
}
