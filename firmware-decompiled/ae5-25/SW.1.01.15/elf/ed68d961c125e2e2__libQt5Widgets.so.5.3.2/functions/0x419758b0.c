// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath、FUN_4197558e、FUN_4195f968、QTransform::mapRect、QPainterPath::contains，操作全局量 LAB_41975954，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419758b0
// 地址：0x419758b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419758b0(QTransform *param_1,undefined4 param_2,uint param_3,QTransform *param_4,
                QPainterPath *param_5)

{
  int iVar1;
  QPainterPath *this;
  int iVar2;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QPainterPath aQStack_c4 [4];
  QPainterPath aQStack_c0 [4];
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  QGraphicsItem aQStack_ac [44];
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QTransform aQStack_54 [48];

  QPainterPath::QPainterPath(aQStack_c4,param_5);
  (**(code **)(*(int *)param_1 + 0xc))(param_1);
  local_bc = extraout_s0;
  local_b8 = extraout_s1;
  local_b4 = extraout_s2;
  local_b0 = extraout_s3;
  FUN_4197558e(&local_bc);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_4195f968(iVar2);
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(iVar2 + 0xab) << 0x1a) < 0) {
      local_78 = local_b4;
      local_7c = local_b8 + *(float *)(iVar2 + 100);
      local_74 = local_b0;
      local_80 = local_bc + *(float *)(iVar2 + 0x60);
    }
    else {
      QTransform::mapRect((QRectF *)(iVar2 + 0x50));
      local_80 = extraout_s0_00;
      local_7c = extraout_s1_00;
      local_78 = extraout_s2_00;
      local_74 = extraout_s3_00;
    }
    if ((param_3 & 0xfffffffd) == 0) {
      iVar1 = QPainterPath::contains((QRectF *)aQStack_c4);
    }
    else {
      iVar1 = QPainterPath::intersects((QRectF *)aQStack_c4);
    }
    if ((iVar1 == 0) || (1 < param_3)) goto LAB_41975954;
    this = (QPainterPath *)aQStack_ac;
    if ((*(byte *)(iVar2 + 0xab) & 0x20) == 0) {
      QTransform::inverted((bool *)aQStack_54);
      QTransform::map(this);
    }
    else {
      QPainterPath::translated(-*(float *)(iVar2 + 0x60),-*(float *)(iVar2 + 100));
    }
    iVar1 = FUN_41975660(param_1,this,param_3);
  }
  else {
    QGraphicsItem::deviceTransform(aQStack_ac,param_1);
    QTransform::inverted((bool *)&local_80);
    this = aQStack_c0;
    QTransform::operator*(aQStack_54,param_4);
    QTransform::map(this);
    if ((param_3 & 0xfffffffd) == 0) {
      iVar1 = QPainterPath::contains((QRectF *)this);
    }
    else {
      iVar1 = QPainterPath::intersects((QRectF *)this);
    }
    if ((iVar1 != 0) && (param_3 < 2)) {
      iVar1 = FUN_41975660(param_1,this,param_3);
    }
  }
  QPainterPath::~QPainterPath(this);
LAB_41975954:
  QPainterPath::~QPainterPath(aQStack_c4);
  return iVar1;
}
