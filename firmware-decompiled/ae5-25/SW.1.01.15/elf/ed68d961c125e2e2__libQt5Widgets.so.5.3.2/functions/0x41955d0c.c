// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::transform、QTransform::mapRect、QAbstractGraphicsShapeItem::pen、QGraphicsLineItem::pen、QPen::widthF，操作全局量 LAB_41955e02，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41955d0c
// 地址：0x41955d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41955d0c(int *param_1,QPen *param_2,int param_3)

{
  QRectF *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  float fVar7;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined1 auStack_58 [16];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  pQVar1 = (QRectF *)QPainter::transform();
  local_30 = 1.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_2c = 1.0;
  QTransform::mapRect(pQVar1);
  fVar7 = extraout_s3;
  if (extraout_s3 <= extraout_s2) {
    fVar7 = extraout_s2;
  }
  if (fVar7 < 0.0) {
    fVar7 = -fVar7;
  }
  if (fVar7 <= 1e-05) {
    return;
  }
  pQVar1 = (QRectF *)QPainter::transform();
  (**(code **)(*param_1 + 0xc))(param_1);
  local_38 = (float)extraout_s0;
  local_34 = (float)extraout_s1;
  local_30 = (float)extraout_s2_00;
  local_2c = (float)extraout_s3_00;
  QTransform::mapRect(pQVar1);
  fVar7 = extraout_s3_01;
  if (extraout_s2_01 < extraout_s3_01) {
    fVar7 = extraout_s2_01;
  }
  if (fVar7 < 1.0) {
    return;
  }
  uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
  switch(uVar2) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 9:
    QAbstractGraphicsShapeItem::pen();
    break;
  case 6:
    QGraphicsLineItem::pen();
    break;
  default:
    fVar7 = 1.0;
    goto LAB_41955e02;
  }
  fVar7 = (float)QPen::widthF();
  QPen::~QPen((QPen *)&local_38);
LAB_41955e02:
  fVar7 = fVar7 * 0.5;
  QPalette::brush(param_3 + 0x24,4,0);
  iVar3 = QColor::red();
  if (iVar3 < 0x80) {
    iVar3 = 0xff;
  }
  else {
    iVar3 = 0;
  }
  iVar4 = QColor::green();
  if (iVar4 < 0x80) {
    iVar4 = 0xff;
  }
  else {
    iVar4 = 0;
  }
  iVar5 = QColor::blue();
  iVar6 = 0xff;
  if (0x7f < iVar5) {
    iVar6 = 0;
  }
  QColor::setRgb((int)auStack_58,iVar3,iVar4,iVar6);
  QBrush::QBrush((QBrush *)&local_48,auStack_58,1);
  QPen::QPen((QPen *)0x0,(QPen *)&local_38,(QBrush *)&local_48,1,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen((QPen *)&local_38);
  QBrush::~QBrush((QBrush *)&local_48);
  QPainter::setBrush(param_2,0);
  (**(code **)(*param_1 + 0xc))(param_1);
  local_34 = fVar7 + extraout_s1_00;
  local_30 = (extraout_s2_02 - fVar7) - fVar7;
  local_2c = (extraout_s3_02 - fVar7) - fVar7;
  local_38 = extraout_s0_00 + fVar7;
  local_48 = extraout_s0_00;
  local_44 = extraout_s1_00;
  local_40 = extraout_s2_02;
  local_3c = extraout_s3_02;
  QPainter::drawRects((QRectF *)param_2,(int)&local_38);
  uVar2 = QPalette::brush(param_3 + 0x24,4,0);
  QPen::QPen((QPen *)0x0,(QPen *)&local_38,uVar2,2,0x10,0x40);
  QPainter::setPen(param_2);
  QPen::~QPen((QPen *)&local_38);
  QPainter::setBrush(param_2,0);
  (**(code **)(*param_1 + 0xc))(param_1);
  local_34 = fVar7 + extraout_s1_01;
  local_30 = (extraout_s2_03 - fVar7) - fVar7;
  local_2c = (extraout_s3_03 - fVar7) - fVar7;
  local_38 = extraout_s0_01 + fVar7;
  local_48 = extraout_s0_01;
  local_44 = extraout_s1_01;
  local_40 = extraout_s2_03;
  local_3c = extraout_s3_03;
  QPainter::drawRects((QRectF *)param_2,(int)&local_38);
  return;
}
