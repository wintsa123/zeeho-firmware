// 功能：QPainter：绘制 Pixmap。
// 名称：drawPixmap
// 地址：0x41b8d154
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmap(QRectF const&, QPixmap const&, QRectF const&) */

void __thiscall
QPainter::drawPixmap(QPainter *this,QRectF *param_1,QPixmap *param_2,QRectF *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_84;
  QColor aQStack_80 [16];
  undefined8 local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;

  iVar6 = *(int *)this;
  if (*(int *)(iVar6 + 0x58) == 0) {
    return;
  }
  iVar2 = QPixmap::isNull(param_2);
  if (iVar2 != 0) {
    return;
  }
  fVar12 = *(float *)(param_3 + 8);
  fVar18 = *(float *)param_1;
  fVar17 = *(float *)(param_1 + 4);
  fVar16 = *(float *)(param_1 + 8);
  fVar15 = *(float *)(param_1 + 0xc);
  fVar14 = *(float *)param_3;
  fVar13 = *(float *)(param_3 + 4);
  fVar11 = *(float *)(param_3 + 0xc);
  fVar9 = (float)QPixmap::devicePixelRatio(param_2);
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
  uVar8 = uVar7 | (uint)(0.0 <= fVar12) << 0x1d;
  if (!(bool)((byte)(uVar8 >> 0x1d) & 1) || SUB41(uVar7 >> 0x1e,0)) {
    uVar3 = QPixmap::width(param_2);
    fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar12 = fVar12 - fVar14;
  }
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 == 0.0) << 0x1e;
  uVar7 = uVar8 | (uint)(0.0 <= fVar11) << 0x1d;
  if (!(bool)((byte)(uVar7 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
    uVar3 = QPixmap::height(param_2);
    fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    fVar11 = fVar11 - fVar13;
  }
  uVar7 = uVar7 & 0xfffffff;
  if (fVar16 < 0.0) {
    fVar16 = fVar12 / fVar9;
  }
  if (fVar15 < 0.0) {
    fVar15 = fVar11 / fVar9;
  }
  if (fVar14 < 0.0) {
    fVar9 = (fVar16 * fVar14) / fVar12;
    fVar12 = fVar12 + fVar14;
    fVar14 = 0.0;
    fVar18 = fVar18 - fVar9;
    fVar16 = fVar16 + fVar9;
  }
  if (fVar13 < 0.0) {
    fVar9 = (fVar15 * fVar13) / fVar11;
    fVar11 = fVar11 + fVar13;
    fVar13 = 0.0;
    fVar17 = fVar17 - fVar9;
    fVar15 = fVar15 + fVar9;
  }
  uVar10 = CONCAT44(fVar17,fVar18);
  uVar3 = QPixmap::width(param_2);
  fVar19 = fVar14 + fVar12;
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
  uVar7 = uVar7 & 0xfffffff | (uint)(fVar19 < fVar9) << 0x1f | (uint)(fVar19 == fVar9) << 0x1e;
  uVar8 = uVar7 | (uint)(NAN(fVar19) || NAN(fVar9)) << 0x1c;
  bVar1 = (byte)(uVar7 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    uVar3 = QPixmap::width(param_2);
    fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar19 = fVar12 - (fVar9 - fVar14);
    fVar9 = (fVar16 * fVar19) / fVar12;
    fVar12 = fVar12 - fVar19;
    fVar16 = fVar16 - fVar9;
  }
  uVar3 = QPixmap::height(param_2);
  fVar19 = fVar13 + fVar11;
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
  uVar7 = uVar8 & 0xfffffff | (uint)(fVar19 < fVar9) << 0x1f | (uint)(fVar19 == fVar9) << 0x1e;
  uVar8 = uVar7 | (uint)(NAN(fVar19) || NAN(fVar9)) << 0x1c;
  bVar1 = (byte)(uVar7 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    uVar3 = QPixmap::height(param_2);
    fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar8 >> 0x16) & 3);
    fVar19 = fVar11 - (fVar9 - fVar13);
    fVar9 = (fVar15 * fVar19) / fVar11;
    fVar11 = fVar11 - fVar19;
    fVar15 = fVar15 - fVar9;
  }
  if (fVar16 == 0.0) {
    return;
  }
  if (fVar15 == 0.0) {
    return;
  }
  if (fVar12 < 0.0) {
    return;
  }
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar11 == 0.0) << 0x1e;
  uVar7 = uVar8 | (uint)(0.0 <= fVar11) << 0x1d;
  if (!(bool)((byte)(uVar7 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
    return;
  }
  piVar4 = *(int **)(iVar6 + 0x60);
  if (piVar4 != (int *)0x0) goto LAB_41b8d300;
  if ((*(int *)(*(int *)(iVar6 + 8) + 0xec) == 1) &&
     (iVar2 = QPixmap::isQBitmap(param_2), iVar2 != 0)) {
    local_60 = fVar18;
    local_5c = fVar17;
    local_58 = fVar16;
    local_54 = fVar15;
    fillRect(this,(QRectF *)&local_60,(QColor *)(*(int *)(*(int *)(iVar6 + 8) + 0x28) + 8));
  }
  FUN_41b88ca8(iVar6,*(undefined4 *)(iVar6 + 8));
  iVar2 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
  if ((iVar2 < 2) || (*(int *)(*(int *)(iVar6 + 0x58) + 8) << 0x1d < 0)) {
    iVar2 = QTransform::isAffine();
    piVar4 = *(int **)(iVar6 + 0x58);
    if ((iVar2 != 0) || (piVar4[2] << 0x11 < 0)) {
      iVar2 = *(int *)(iVar6 + 8);
      uVar7 = uVar7 & 0xfffffff;
      if ((*(float *)(iVar2 + 0xe4) == 1.0) || (piVar4[2] << 0x13 < 0)) {
        uVar8 = piVar4[2] & 4;
        if ((fVar16 == fVar12) && (fVar15 == fVar11)) {
          if (uVar8 == 0) {
            fVar18 = fVar18 + *(float *)(iVar2 + 0x7c);
            fVar17 = fVar17 + *(float *)(iVar2 + 0x80);
          }
LAB_41b8d300:
          local_70._0_4_ = fVar18;
          local_70._4_4_ = fVar17;
          local_68 = fVar16;
          local_64 = fVar15;
          local_60 = fVar14;
          local_5c = fVar13;
          local_58 = fVar12;
          local_54 = fVar11;
          (**(code **)(*piVar4 + 0x40))(piVar4,(QBrush *)&local_70,param_2,(QRectF *)&local_60);
          return;
        }
        if (uVar8 != 0) goto LAB_41b8d300;
      }
    }
  }
  save(this);
  iVar2 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
  local_70 = CONCAT44(local_70._4_4_,(float)local_70);
  if (iVar2 < 3) {
    local_60 = fVar18;
    local_5c = fVar17;
    uVar10 = FUN_41b862d6((QRectF *)&local_60,*(int *)(iVar6 + 8) + 0x6c);
    local_70 = uVar10;
  }
  iVar6 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c));
  if (((iVar6 < 2) && (uVar7 = uVar7 & 0xfffffff, fVar16 == fVar12)) && (fVar15 == fVar11)) {
    uVar3 = FUN_41ad8038(fVar14);
    uVar5 = FUN_41ad8038(fVar13);
    fVar14 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    uVar3 = FUN_41ad8038(fVar12);
    fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
    uVar5 = FUN_41ad8038(fVar11);
    fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(uVar7 >> 0x16) & 3);
  }
  FUN_41b8ee02((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),this);
  scale(this,fVar16 / fVar12,fVar15 / fVar11);
  setBackgroundMode(this,0);
  uVar8 = renderHints(this);
  setRenderHint(this,1,(uVar8 & 7) >> 2);
  QBrush::QBrush((QBrush *)&local_84);
  uVar3 = QPixmap::width(param_2);
  fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
  uVar7 = uVar7 & 0xfffffff;
  if (fVar9 == fVar12) {
    uVar3 = QPixmap::height(param_2);
    fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    if (fVar9 == fVar11) {
      QPen::color();
      QBrush::QBrush((QBrush *)&local_70,(QColor *)&local_60,param_2);
      iVar6 = (int)(float)local_70;
      local_70._0_4_ = (float)local_84;
      local_84 = iVar6;
      QBrush::~QBrush((QBrush *)&local_70);
      goto LAB_41b8d4d0;
    }
  }
  QPen::color();
  local_70._0_4_ = (float)(int)fVar14;
  local_70._4_4_ = (float)(int)fVar13;
  local_68 = (float)((int)fVar12 + (int)(float)local_70 + -1);
  local_64 = (float)((int)fVar11 + (int)local_70._4_4_ + -1);
  QPixmap::copy((QRect *)&local_60);
  QBrush::QBrush((QBrush *)&local_70,aQStack_80,(QPixmap *)&local_60);
  iVar6 = (int)(float)local_70;
  local_70._0_4_ = (float)local_84;
  local_84 = iVar6;
  QBrush::~QBrush((QBrush *)&local_70);
  QPixmap::~QPixmap((QPixmap *)&local_60);
LAB_41b8d4d0:
  setBrush(this,(QBrush *)&local_84);
  setPen(this,0);
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = fVar12;
  local_54 = fVar11;
  drawRects(this,(QRectF *)&local_60,1);
  restore(this);
  QBrush::~QBrush((QBrush *)&local_84);
  return;
}
