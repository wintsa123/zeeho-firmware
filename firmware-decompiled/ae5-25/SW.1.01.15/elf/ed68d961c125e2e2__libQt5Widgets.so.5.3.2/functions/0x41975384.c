// 功能：QGraphicsSceneMouseEvent：设置 ButtonDownScenePos。
// 名称：setButtonDownScenePos
// 地址：0x41975384
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setButtonDownScenePos(Qt::MouseButton, QPointF const&) */

void QGraphicsSceneMouseEvent::setButtonDownScenePos
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_41972682(*(int *)(param_1 + 0xc) + 0x40,&local_c,param_3,param_4,param_1);
  return;
}
