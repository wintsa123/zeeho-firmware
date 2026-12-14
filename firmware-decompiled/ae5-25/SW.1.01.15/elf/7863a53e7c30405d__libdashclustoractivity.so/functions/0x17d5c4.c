// 功能：ClipQGraphicsTextItem::paint：按坐标裁剪文本绘制区域：当 item 的 pos() 超出 y=78..258 范围时计算偏移裁剪矩形并 QPainter::setClipRect，最后调用 QGraphicsTextItem::paint。
// 名称：paint
// 地址：0x17d5c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ClipQGraphicsTextItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void ClipQGraphicsTextItem::paint
               (QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  int extraout_s3_00;
  float extraout_s3_01;
  undefined8 local_40;
  float local_38;
  int local_34;

  local_40 = QGraphicsItem::pos();
  if (78.0 <= (float)local_40) {
    fVar3 = (float)QGraphicsItem::pos();
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    local_40._0_4_ = extraout_s0;
    local_40._4_4_ = extraout_s1;
    local_38 = extraout_s2_00;
    local_34 = extraout_s3_00;
    if (fVar3 + extraout_s2_00 <= 258.0) goto LAB_0017d65a;
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    fVar3 = (float)QGraphicsItem::pos();
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    local_40._0_4_ = 0;
    iVar1 = (int)(extraout_s2_01 - ((fVar3 + extraout_s2_02) - 258.0));
    fVar3 = extraout_s3_01;
  }
  else {
    fVar2 = (float)QGraphicsItem::pos();
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    (**(code **)(*(int *)param_1 + 0x30))(param_1);
    iVar1 = (int)(78.0 - fVar2) + (int)extraout_s2;
    fVar3 = extraout_s3;
    local_40._0_4_ = (int)(78.0 - fVar2);
  }
  local_38 = (float)(iVar1 + -1);
  local_40._4_4_ = 0;
  local_34 = (int)fVar3 + -1;
  QPainter::setClipRect(param_2,&local_40,1);
LAB_0017d65a:
  ::QGraphicsTextItem::paint(param_1,param_2,param_3);
  return;
}
