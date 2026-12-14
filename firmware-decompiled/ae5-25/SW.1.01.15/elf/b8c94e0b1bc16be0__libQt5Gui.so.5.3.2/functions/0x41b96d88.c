// 功能：实现 intersect：处理相关业务逻辑；调用 QPathClipper::intersect、QPainterPath::isEmpty、QPainterPath::QPainterPath、QPainterPath::elementCount、QPainterPath::elementAt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：intersect
// 地址：0x41b96d88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::intersect(QPainterPath const&, QRectF const&) */

QPathClipper * __thiscall
QPathClipper::intersect(QPathClipper *this,QPainterPath *param_1,QRectF *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 *local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  local_70 = &QListData::shared_null;
  iVar4 = QPainterPath::isEmpty(param_1);
  if (iVar4 == 0) {
    QPainterPath::QPainterPath((QPainterPath *)&local_6c);
    for (iVar4 = 0; iVar5 = QPainterPath::elementCount(param_1), iVar4 < iVar5; iVar4 = iVar4 + 1) {
      QPainterPath::elementAt((int)&local_50);
      fVar2 = local_4c;
      fVar1 = local_50;
      if (local_48 == 1) {
        local_38 = local_50;
        local_34 = local_4c;
        QPainterPath::lineTo((QPainterPath *)&local_6c,(QPointF *)&local_38);
      }
      else if (local_48 == 2) {
        local_58 = local_50;
        local_54 = local_4c;
        QPainterPath::elementAt((int)&local_38);
        iVar4 = iVar4 + 2;
        local_60 = local_38;
        local_5c = local_34;
        QPainterPath::elementAt((int)&local_44);
        local_68 = local_44;
        local_64 = local_40;
        QPainterPath::cubicTo
                  ((QPainterPath *)&local_6c,(QPointF *)&local_58,(QPointF *)&local_60,
                   (QPointF *)&local_68);
      }
      else if (local_48 == 0) {
        iVar5 = QPainterPath::elementCount((QPainterPath *)&local_6c);
        if (1 < iVar5) {
          FUN_41b98396(&local_70,(QPainterPath *)&local_6c);
        }
        QPainterPath::QPainterPath((QPainterPath *)&local_38);
        fVar3 = local_38;
        local_38 = local_6c;
        local_6c = fVar3;
        QPainterPath::~QPainterPath((QPainterPath *)&local_38);
        local_38 = fVar1;
        local_34 = fVar2;
        QPainterPath::moveTo((QPointF *)&local_6c);
      }
    }
    iVar4 = QPainterPath::elementCount((QPainterPath *)&local_6c);
    if (1 < iVar4) {
      FUN_41b98396(&local_70,(QPainterPath *)&local_6c);
    }
    QPainterPath::~QPainterPath((QPainterPath *)&local_6c);
  }
  QPainterPath::QPainterPath((QPainterPath *)this);
  uVar6 = QPainterPath::fillRule(param_1);
  iVar4 = 0;
  QPainterPath::setFillRule((QPainterPath *)this,uVar6);
  while( true ) {
    if ((int)(local_70[3] - local_70[2]) <= iVar4) break;
    QPainterPath::QPainterPath
              ((QPainterPath *)&local_50,(QPainterPath *)local_70[local_70[2] + iVar4 + 4]);
    QPainterPath::boundingRect((QPainterPath *)&local_50);
    local_38 = extraout_s0;
    local_34 = extraout_s1;
    local_30 = extraout_s2;
    local_2c = extraout_s3;
    iVar5 = QRectF::intersects((QRectF *)&local_38);
    if (iVar5 != 0) {
      if (local_38 < *(float *)param_2) {
        FUN_41b93e8a((QPainterPath *)&local_44,(QPainterPath *)&local_50);
        fVar1 = local_44;
        local_44 = local_50;
        local_50 = fVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&local_44);
      }
      if (*(float *)param_2 + *(float *)(param_2 + 8) < local_38 + local_30) {
        FUN_41b941d4((QPainterPath *)&local_44,(QPainterPath *)&local_50);
        fVar1 = local_44;
        local_44 = local_50;
        local_50 = fVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&local_44);
      }
      QPainterPath::boundingRect((QPainterPath *)&local_50);
      local_38 = extraout_s0_00;
      local_34 = extraout_s1_00;
      local_30 = extraout_s2_00;
      local_2c = extraout_s3_00;
      if (extraout_s1_00 < *(float *)(param_2 + 4)) {
        FUN_41b94520((QPainterPath *)&local_44,(QPainterPath *)&local_50);
        fVar1 = local_44;
        local_44 = local_50;
        local_50 = fVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&local_44);
      }
      if (*(float *)(param_2 + 4) + *(float *)(param_2 + 0xc) < local_34 + local_2c) {
        FUN_41b94858((QPainterPath *)&local_44,(QPainterPath *)&local_50);
        fVar1 = local_44;
        local_44 = local_50;
        local_50 = fVar1;
        QPainterPath::~QPainterPath((QPainterPath *)&local_44);
      }
      iVar5 = QPainterPath::elementCount((QPainterPath *)&local_50);
      if (1 < iVar5) {
        QPainterPath::addPath((QPainterPath *)this);
      }
    }
    iVar4 = iVar4 + 1;
    QPainterPath::~QPainterPath((QPainterPath *)&local_50);
  }
  iVar4 = FUN_41ad6ab4();
  if (iVar4 == 0) {
    FUN_41b93a2e(local_70);
  }
  return this;
}
