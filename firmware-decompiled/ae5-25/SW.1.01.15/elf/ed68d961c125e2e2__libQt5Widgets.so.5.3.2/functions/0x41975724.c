// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197558e、FUN_4195f968、QTransform::mapRect、QRectF::intersects、QTransform::inverted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41975724
// 地址：0x41975724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41975724(QTransform *param_1,undefined4 param_2,uint param_3,QTransform *param_4,
                float *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  undefined8 uVar5;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined8 local_ac [5];
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 local_48;

  fVar1 = *param_5;
  fVar3 = param_5[1];
  (**(code **)(*(int *)param_1 + 0xc))(param_1);
  local_bc = extraout_s0;
  local_b8 = extraout_s1;
  local_b4 = extraout_s2;
  local_b0 = extraout_s3;
  FUN_4197558e((QPointF *)&local_bc);
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_4195f968(iVar4);
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(iVar4 + 0xab) << 0x1a) < 0) {
      local_78 = local_b4;
      local_7c = local_b8 + *(float *)(iVar4 + 100);
      local_74 = local_b0;
      local_80 = local_bc + *(float *)(iVar4 + 0x60);
    }
    else {
      QTransform::mapRect((QRectF *)(iVar4 + 0x50));
      local_80 = extraout_s0_00;
      local_7c = extraout_s1_00;
      local_78 = extraout_s2_00;
      local_74 = extraout_s3_00;
    }
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    local_54._0_4_ = fVar1;
    local_54._4_4_ = fVar3;
    iVar2 = QRectF::intersects((QRectF *)&local_80);
    if ((iVar2 != 0) && (param_3 < 2)) {
      if ((*(byte *)(iVar4 + 0xab) & 0x20) == 0) {
        QTransform::inverted((bool *)&local_54);
        local_ac[0] = QTransform::map((QPointF *)&local_54);
      }
      else {
        local_ac[0] = CONCAT44(fVar3 - *(float *)(iVar4 + 100),fVar1 - *(float *)(iVar4 + 0x60));
      }
      iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1,local_ac);
    }
  }
  else {
    QGraphicsItem::deviceTransform((QGraphicsItem *)local_ac,param_1);
    QTransform::inverted((bool *)&local_80);
    QTransform::operator*((QTransform *)&local_54,param_4);
    uVar5 = QTransform::map((QPointF *)&local_54);
    iVar2 = QRectF::contains((QPointF *)&local_bc);
    if ((iVar2 != 0) && (param_3 < 2)) {
      QPainterPath::QPainterPath((QPainterPath *)&local_80);
      local_4c = 0x3f800000;
      local_48 = 0x3f800000;
      local_54 = uVar5;
      QPainterPath::addRect((QRectF *)&local_80);
      iVar2 = FUN_41975660(param_1,(QPainterPath *)&local_80,param_3);
      QPainterPath::~QPainterPath((QPainterPath *)&local_80);
    }
  }
  return iVar2;
}
