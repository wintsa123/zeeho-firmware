// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QBrush::texture、QPixmap::~QPixmap、QBrush::gradient、QGradient::coordinateMode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b5f4ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBrush const&) */

QDataStream * operator<<(QDataStream *param_1,QBrush *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  QGradient *this;
  char cVar3;
  float *pfVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  int local_54;
  undefined8 local_50;
  QColor aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  ushort local_2c;
  undefined4 local_28;

  cVar3 = *(char *)(*(int *)param_2 + 4);
  bVar5 = cVar3 - 0xf;
  if ((*(int *)(param_1 + 0x10) < 7) && (bVar5 < 3)) {
    cVar3 = '\0';
  }
  pQVar2 = (QDataStream *)QDataStream::operator<<(param_1,(int)cVar3);
  operator<<(pQVar2,(QColor *)(*(int *)param_2 + 8));
  if (*(int *)(*(int *)param_2 + 4) == 0x18) {
    QBrush::texture();
    operator<<(param_1,(QPixmap *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_50);
  }
  else if ((6 < *(int *)(param_1 + 0x10)) && (bVar5 < 3)) {
    this = (QGradient *)QBrush::gradient(param_2);
    QDataStream::operator<<(param_1,*(int *)this);
    if (8 < *(int *)(param_1 + 0x10)) {
      QDataStream::operator<<(param_1,*(int *)(this + 4));
      iVar6 = QGradient::coordinateMode(this);
      QDataStream::operator<<(param_1,iVar6);
    }
    if (10 < *(int *)(param_1 + 0x10)) {
      iVar6 = QGradient::interpolationMode(this);
      QDataStream::operator<<(param_1,iVar6);
    }
    iVar6 = 0;
    QGradient::stops();
    QDataStream::operator<<(param_1,*(int *)(local_54 + 4));
    while( true ) {
      if (*(int *)(local_54 + 4) <= iVar6) break;
      iVar1 = iVar6 * 0x14;
      iVar6 = iVar6 + 1;
      pfVar4 = (float *)(local_54 + iVar1 + *(int *)(local_54 + 0xc));
      local_50 = (double)*pfVar4;
      QColor::QColor(aQStack_48,(QColor *)(pfVar4 + 1));
      pQVar2 = (QDataStream *)QDataStream::operator<<(param_1,local_50);
      operator<<(pQVar2,aQStack_48);
    }
    FUN_41b4ce1a(&local_54);
    if (*(int *)this == 0) {
      uVar7 = QLinearGradient::start((QLinearGradient *)this);
      local_50 = (double)CONCAT44(extraout_s1,uVar7);
      operator<<(param_1,(QPointF *)&local_50);
      uVar7 = QLinearGradient::finalStop((QLinearGradient *)this);
      local_50 = (double)CONCAT44(extraout_s1_00,uVar7);
      operator<<(param_1,(QPointF *)&local_50);
    }
    else {
      if (*(int *)this == 1) {
        uVar7 = QRadialGradient::center((QRadialGradient *)this);
        local_50 = (double)CONCAT44(extraout_s1_01,uVar7);
        operator<<(param_1,(QPointF *)&local_50);
        uVar7 = QRadialGradient::focalPoint((QRadialGradient *)this);
        local_50 = (double)CONCAT44(extraout_s1_02,uVar7);
        operator<<(param_1,(QPointF *)&local_50);
        fVar8 = (float)QRadialGradient::radius((QRadialGradient *)this);
      }
      else {
        uVar7 = QConicalGradient::center((QConicalGradient *)this);
        local_50 = (double)CONCAT44(extraout_s1_03,uVar7);
        operator<<(param_1,(QPointF *)&local_50);
        fVar8 = (float)QConicalGradient::angle((QConicalGradient *)this);
      }
      QDataStream::operator<<(param_1,(double)fVar8);
    }
  }
  if (8 < *(int *)(param_1 + 0x10)) {
    iVar6 = *(int *)param_2;
    QMatrix::QMatrix((QMatrix *)&local_50,(QMatrix *)(iVar6 + 0x18));
    local_30 = *(undefined4 *)(iVar6 + 0x38);
    local_34 = *(undefined4 *)(iVar6 + 0x34);
    local_38 = *(undefined4 *)(iVar6 + 0x30);
    local_2c = local_2c & 0xfc00 | *(ushort *)(iVar6 + 0x3c) & 0x3ff;
    local_28 = *(undefined4 *)(iVar6 + 0x40);
    operator<<(param_1,(QTransform *)&local_50);
  }
  return param_1;
}
