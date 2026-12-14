// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::mapToItem、QPainterPath::contains、QPainterPath::~QPainterPath，读写参数对象字段，返回处理结果。
// 名称：FUN_41959116
// 地址：0x41959116
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41959116(QPainterPath *param_1,QGraphicsItem *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  QPainterPath *pQStack_20;
  QGraphicsItem *pQStack_1c;
  undefined4 uStack_18;

  pQStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  (**(code **)(*(int *)param_2 + 0x24))((QPainterPath *)&pQStack_20);
  QGraphicsItem::mapToItem((QGraphicsItem *)&pQStack_1c,param_2,param_1);
  uVar1 = QPainterPath::contains((QRectF *)&pQStack_1c);
  QPainterPath::~QPainterPath((QPainterPath *)&pQStack_1c);
  QPainterPath::~QPainterPath((QPainterPath *)&pQStack_20);
  return uVar1;
}
