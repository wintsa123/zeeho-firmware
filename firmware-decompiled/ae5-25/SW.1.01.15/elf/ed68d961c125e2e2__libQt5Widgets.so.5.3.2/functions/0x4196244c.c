// 功能：QGraphicsItemAnimation：设置 PosAt。
// 名称：setPosAt
// 地址：0x4196244c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setPosAt(float, QPointF const&) */

void __thiscall
QGraphicsItemAnimation::setPosAt(QGraphicsItemAnimation *this,float param_1,QPointF *param_2)

{
  FUN_41962318(param_1,*(undefined4 *)param_2,*(int *)(this + 8),*(int *)(this + 8) + 0x34,
               "setPosAt");
  FUN_41962318(param_1,*(undefined4 *)(param_2 + 4),*(int *)(this + 8),*(int *)(this + 8) + 0x38,
               "setPosAt");
  return;
}
