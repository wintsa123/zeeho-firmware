// 功能：实现 render：处理相关业务逻辑；调用 QGraphicsScene::render、FUN_4195f6d2、sceneRect、QPainter::device、VectorSignedToFloat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：render
// 地址：0x41967726
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::render(QPainter*, QRectF const&, QRectF const&, Qt::AspectRatioMode) */

void __thiscall
QGraphicsScene::render
          (QGraphicsScene *this,QTransform *param_1,float *param_2,float *param_3,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  QTransform *pQVar8;
  undefined4 *puVar9;
  QStyleOption *pQVar10;
  QGraphicsItemPrivate *this_00;
  QStyleOption *pQVar11;
  uint uVar12;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar13;
  float fVar14;
  float fVar15;
  QStyleOptionGraphicsItem *local_bc;
  undefined4 *local_b0;
  QRegion aQStack_ac [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  QTransform aQStack_88 [44];
  undefined4 *local_5c [12];

  local_a8 = *param_3;
  local_a4 = param_3[1];
  local_a0 = param_3[2];
  local_9c = param_3[3];
  iVar1 = FUN_4195f6d2(&local_a8);
  if (iVar1 != 0) {
    sceneRect(this);
    local_a8 = extraout_s0;
    local_a4 = extraout_s1;
    local_a0 = extraout_s2;
    local_9c = extraout_s3;
  }
  local_98 = *param_2;
  local_94 = param_2[1];
  local_90 = param_2[2];
  local_8c = param_2[3];
  iVar1 = FUN_4195f6d2(&local_98);
  if (iVar1 != 0) {
    piVar2 = (int *)QPainter::device();
    iVar1 = (**(code **)(*piVar2 + 8))();
    if (iVar1 == 5) {
      local_98 = local_a8;
      local_94 = local_a4;
      local_90 = local_a0;
      local_8c = local_9c;
    }
    else {
      piVar2 = (int *)QPainter::device();
      uVar6 = (**(code **)(*piVar2 + 0x10))(piVar2,1);
      piVar2 = (int *)QPainter::device();
      uVar7 = (**(code **)(*piVar2 + 0x10))(piVar2,2);
      local_90 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      local_98 = 0.0;
      local_94 = 0.0;
      local_8c = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  fVar13 = local_90 / local_a0;
  fVar14 = local_8c / local_9c;
  fVar15 = fVar13;
  if (param_5 == 1) {
    fVar15 = fVar14;
    if (fVar13 < fVar14) {
      fVar15 = fVar13;
    }
    fVar14 = fVar15;
  }
  else if (param_5 == 2) {
    if (fVar13 < fVar14) {
      fVar15 = fVar14;
    }
    fVar14 = fVar15;
  }
  QTransform::QTransform((QTransform *)local_5c);
  items(&local_b0,this,&local_a8,3,1,(QTransform *)local_5c);
  uVar3 = FUN_4195fee0(&local_b0);
  if (uVar3 < 0x1fffffff) {
    uVar3 = uVar3 << 2;
  }
  else {
    uVar3 = 0xffffffff;
  }
  pvVar4 = operator_new__(uVar3);
  uVar3 = FUN_4195fee0(&local_b0);
  puVar9 = (undefined4 *)((int)pvVar4 + uVar3 * 4);
  for (iVar1 = 0; puVar9 = puVar9 + -1, iVar1 < (int)uVar3; iVar1 = iVar1 + 1) {
    puVar5 = (undefined4 *)FUN_4195ff1a(&local_b0);
    *puVar9 = *puVar5;
  }
  local_5c[0] = local_b0;
  local_b0 = &QListData::shared_null;
  FUN_4195fe68((QTransform *)local_5c);
  QPainter::save();
  QPainter::setClipRect(param_1,&local_98,2);
  QTransform::QTransform(aQStack_88);
  QTransform::QTransform((QTransform *)local_5c);
  QTransform::translate(local_98,local_94);
  QTransform::scale(fVar15,fVar14);
  pQVar8 = (QTransform *)QTransform::translate(-local_a8,-local_a4);
  QTransform::operator*=(aQStack_88,pQVar8);
  QPainter::setWorldTransform(param_1,SUB41(aQStack_88,0));
  if (uVar3 < 0x1642c86) {
    uVar12 = uVar3 * 0x5c + 8;
  }
  else {
    uVar12 = 0xffffffff;
  }
  puVar9 = operator_new__(uVar12);
  *puVar9 = 0x5c;
  puVar9[1] = uVar3;
  pQVar10 = (QStyleOption *)(puVar9 + 2);
  pQVar11 = pQVar10;
  uVar12 = uVar3;
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    QStyleOptionGraphicsItem::QStyleOptionGraphicsItem((QStyleOptionGraphicsItem *)pQVar11);
    pQVar11 = pQVar11 + 0x5c;
  }
  local_bc = (QStyleOptionGraphicsItem *)pQVar10;
  for (iVar1 = 0; iVar1 < (int)uVar3; iVar1 = iVar1 + 1) {
    this_00 = *(QGraphicsItemPrivate **)(*(int *)((int)pvVar4 + iVar1 * 4) + 4);
    FUN_418910dc(local_5c,&local_98);
    QRegion::QRegion(aQStack_ac,local_5c,0);
    QGraphicsItemPrivate::initStyleOption(this_00,local_bc,aQStack_88,aQStack_ac,false);
    QRegion::~QRegion(aQStack_ac);
    local_bc = local_bc + 0x5c;
  }
  (**(code **)(*(int *)this + 0x74))(this,param_1,&local_a8);
  (**(code **)(*(int *)this + 0x7c))(this,param_1,uVar3,pvVar4,pQVar10,0);
  (**(code **)(*(int *)this + 0x78))(this,param_1,&local_a8);
  operator_delete__(pvVar4);
  pQVar11 = pQVar10 + puVar9[1] * 0x5c;
  while (pQVar11 != pQVar10) {
    pQVar11 = pQVar11 + -0x5c;
    QStyleOption::~QStyleOption(pQVar11);
  }
  operator_delete__(puVar9);
  QPainter::restore();
  FUN_4195fe68(&local_b0);
  return;
}
