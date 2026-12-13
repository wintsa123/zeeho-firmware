// 功能：QRasterPaintEngine：更新 Pen。
// 名称：updatePen
// 地址：0x41b8335e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::updatePen(QPen const&) */

void __thiscall QRasterPaintEngine::updatePen(QRasterPaintEngine *this,QPen *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QDashStroker *this_00;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar11;
  float fVar12;
  int local_6c [4];
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;

  iVar7 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  iVar8 = *(int *)(*(int *)param_1 + 0xc);
  QPen::operator=((QPen *)(iVar2 + 0x104),param_1);
  *(undefined4 *)(iVar2 + 0x18c) = 0;
  uVar3 = FUN_41b7df06(iVar7);
  *(undefined4 *)(iVar2 + 0x148) = uVar3;
  if (iVar8 == 0) {
    QBrush::QBrush((QBrush *)&local_5c);
  }
  else {
    QPen::brush();
  }
  FUN_41b82edc(iVar2 + 0x108,(QBrush *)&local_5c,*(undefined4 *)(iVar2 + 0x21c),
               *(undefined4 *)(iVar2 + 0xf8));
  QBrush::~QBrush((QBrush *)&local_5c);
  if (*(int *)(iVar2 + 0x18c) << 0x19 < 0) {
LAB_41b833f6:
    QPen::brush();
    FUN_41b803d0(iVar7,iVar2 + 0x108,(QBrush *)&local_5c,iVar2 + 0x6c);
    QBrush::~QBrush((QBrush *)&local_5c);
  }
  else {
    QPen::brush();
    FUN_41aee078((QBrush *)&local_5c,local_6c[0] + 0x18);
    iVar4 = QTransform::type((QTransform *)&local_5c);
    QBrush::~QBrush((QBrush *)local_6c);
    if (-1 < iVar4) goto LAB_41b833f6;
  }
  if (iVar8 == 6) {
    QPen::dashPattern();
    iVar4 = *(int *)(local_5c + 4);
    FUN_41b7ca10((QBrush *)&local_5c);
    if (iVar4 == 0) {
      QPen::setStyle((QPen *)(iVar2 + 0x104),1);
      iVar8 = 1;
    }
  }
  uVar3 = QStroker::joinModeForJoin(*(undefined4 *)(*(int *)param_1 + 0x14));
  iVar4 = *(int *)param_1;
  *(undefined4 *)(iVar7 + 0x188) = uVar3;
  uVar3 = QStroker::joinModeForCap(*(undefined4 *)(iVar4 + 0x10));
  *(undefined4 *)(iVar7 + 0x184) = uVar3;
  uVar3 = QPen::miterLimit(param_1);
  iVar4 = *(int *)param_1;
  *(undefined4 *)(iVar7 + 0x180) = uVar3;
  fVar12 = *(float *)(iVar4 + 4);
  fVar11 = 1.0;
  if (fVar12 != 0.0) {
    fVar11 = fVar12;
  }
  *(float *)(iVar7 + 0x17c) = fVar11;
  if (iVar8 == 1) {
    *(int *)(iVar2 + 0x188) = iVar7 + 0x144;
  }
  else if (iVar8 == 0) {
    *(undefined4 *)(iVar2 + 0x188) = 0;
  }
  else {
    if (*(int *)(iVar7 + 0x19c) == 0) {
      this_00 = operator_new(0x4c);
      QDashStroker::QDashStroker(this_00,(QStroker *)(iVar7 + 0x144));
      if (this_00 != *(QDashStroker **)(iVar7 + 0x19c)) {
        *(QDashStroker **)(iVar7 + 0x19c) = this_00;
        FUN_41b852ce();
      }
    }
    iVar4 = FUN_41b7c988(param_1,*(undefined4 *)(iVar2 + 0x38));
    if (iVar4 == 0) {
      QTransform::inverted((bool *)&local_5c);
      FUN_41afc2d0((QRectF *)local_6c,iVar7 + 0x124);
      QTransform::mapRect((QTransform *)&local_5c,(QRectF *)local_6c);
      iVar6 = *(int *)(iVar7 + 0x19c);
      iVar4 = extraout_s0;
      uStack_58 = extraout_s1;
      uStack_54 = extraout_s2;
      uStack_50 = extraout_s3;
    }
    else {
      iVar6 = *(int *)(iVar7 + 0x19c);
      FUN_41afc2d0((QBrush *)&local_5c,iVar7 + 0x124,iVar4);
      iVar4 = local_5c;
    }
    iVar9 = *(int *)(iVar7 + 0x19c);
    *(int *)(iVar6 + 0x10) = iVar4;
    *(undefined4 *)(iVar6 + 0x14) = uStack_58;
    *(undefined4 *)(iVar6 + 0x18) = uStack_54;
    *(undefined4 *)(iVar6 + 0x1c) = uStack_50;
    QPen::dashPattern();
    if (local_6c[0] != *(int *)(iVar9 + 0x3c)) {
      FUN_41b7c9a4((QBrush *)&local_5c,(QRectF *)local_6c);
      iVar4 = *(int *)(iVar9 + 0x3c);
      *(int *)(iVar9 + 0x3c) = local_5c;
      local_5c = iVar4;
      FUN_41b7ca10((QBrush *)&local_5c);
    }
    FUN_41b7ca10((QRectF *)local_6c);
    iVar4 = *(int *)(iVar7 + 0x19c);
    uVar10 = QPen::dashOffset(param_1);
    uVar3 = *(undefined4 *)(iVar7 + 0x19c);
    *(undefined4 *)(iVar4 + 0x40) = uVar10;
    *(undefined4 *)(iVar2 + 0x188) = uVar3;
  }
  FUN_41b851a8(this);
  iVar7 = FUN_41b7c988(param_1,*(undefined4 *)(iVar2 + 0x38));
  if (iVar8 < 1) {
    cVar1 = '\0';
  }
  else if (*(int *)(iVar2 + 0x10c) == 0) {
    cVar1 = '\0';
  }
  else {
    if (iVar7 == 0) {
      cVar1 = '\0';
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x22d) << 0x1f)) goto LAB_41b834c2;
      fVar12 = fVar12 * *(float *)(iVar2 + 0x220);
    }
    if (fVar12 <= 1.0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
LAB_41b834c2:
  *(byte *)(iVar2 + 0x22c) = *(byte *)(iVar2 + 0x22c) & 0xfd | cVar1 << 1;
  if (*(int *)(*(int *)(iVar2 + 0x104) + 0x10) < 0x11) {
    bVar5 = *(byte *)(iVar2 + 0x22d) & 1;
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(iVar2 + 0x22c) = *(byte *)(iVar2 + 0x22c) & 0xfb | bVar5 << 2;
  *(undefined4 *)(iVar2 + 0x18c) = 0;
  return;
}
