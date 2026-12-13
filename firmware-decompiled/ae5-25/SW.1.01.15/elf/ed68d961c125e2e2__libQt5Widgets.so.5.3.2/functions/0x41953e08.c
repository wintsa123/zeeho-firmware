// 功能：通过表中偏移 0x68 处的函数指针转发调用。
// 名称：mouseDoubleClickEvent
// 地址：0x41953e08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mouseDoubleClickEvent(QGraphicsSceneMouseEvent*) */

void QGraphicsItem::mouseDoubleClickEvent(QGraphicsSceneMouseEvent *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41953e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x68))();
  return;
}
