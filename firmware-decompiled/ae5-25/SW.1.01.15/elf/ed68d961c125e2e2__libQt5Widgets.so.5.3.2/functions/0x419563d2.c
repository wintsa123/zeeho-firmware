// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainterPath::QPainterPath、QPainterPath::addRect、QWidgetTextControl::document、QTextDocument::rootFrame、QTextObject::format，返回处理结果。
// 名称：FUN_419563d2
// 地址：0x419563d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419563d2(undefined4 *param_1,QGraphicsSceneMouseEvent *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  QPainterPath aQStack_60 [4];
  QPainterPath aQStack_5c [4];
  QTextFormat aQStack_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_40;
  float local_38;
  float local_34;

  QPainterPath::QPainterPath(aQStack_60);
  (**(code **)(*(int *)param_1[7] + 0x30))();
  local_40._0_4_ = (float)extraout_s0;
  local_40._4_4_ = (float)extraout_s1;
  local_38 = (float)extraout_s2;
  local_34 = (float)extraout_s3;
  QPainterPath::addRect((QRectF *)aQStack_60);
  QPainterPath::QPainterPath(aQStack_5c);
  QWidgetTextControl::document((QWidgetTextControl *)*param_1);
  QTextDocument::rootFrame();
  QTextObject::format();
  QTextFormat::toFrameFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_40);
  (**(code **)(*(int *)param_1[7] + 0x30))();
  local_50 = extraout_s0_00;
  local_4c = extraout_s1_00;
  local_48 = extraout_s2_00;
  local_44 = extraout_s3_00;
  fVar2 = (float)QTextFrameFormat::leftMargin();
  fVar3 = (float)QTextFrameFormat::topMargin();
  fVar4 = (float)QTextFrameFormat::rightMargin();
  fVar5 = (float)QTextFrameFormat::bottomMargin();
  local_38 = (local_48 - fVar4) - fVar2;
  local_40._4_4_ = fVar3 + local_4c;
  local_34 = (local_44 - fVar5) - fVar3;
  local_40._0_4_ = local_50 + fVar2;
  QPainterPath::addRect((QRectF *)aQStack_5c);
  QPainterPath::subtracted((QPainterPath *)&local_50);
  local_40 = QGraphicsSceneMouseEvent::pos(param_2);
  uVar1 = QPainterPath::contains((QPointF *)&local_50);
  QPainterPath::~QPainterPath((QPainterPath *)&local_50);
  QTextFormat::~QTextFormat(aQStack_58);
  QPainterPath::~QPainterPath(aQStack_5c);
  QPainterPath::~QPainterPath(aQStack_60);
  return uVar1;
}
