// 功能：功能未能确认；可见对 QGraphicsItem::pos、QGraphicsItem::setX 的调用。
// 名称：viewShowWeatherReport
// 地址：0xed8e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowWeatherReport() */

void BaseTheme::viewShowWeatherReport(void)

{
  int in_r0;
  float fVar1;

  fVar1 = (float)QGraphicsItem::pos();
  QGraphicsItem::setX(fVar1 - 60.0);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(in_r0 + 0x94) + 8));
  return;
}
