// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、QPen::style、FUN_41b7df06、QBrush::QBrush、QPen::brush，操作全局量 LAB_41b833f6、LAB_41b834c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b861aa
// 地址：0x41b861aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b861aa(int param_1,QPen *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QDashStroker *this;
  int iVar4;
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
  int aiStack_6c [4];
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;

  iVar4 = FUN_41b7defe();
  if ((*(int *)param_2 == *(int *)(iVar4 + 0x104)) &&
     ((iVar4 = QPen::style(param_2), iVar4 == 0 ||
      (iVar4 = FUN_41b7defe(param_1), *(int *)(iVar4 + 0x18c) == 0)))) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  iVar4 = FUN_41b7defe();
  iVar8 = *(int *)(*(int *)param_2 + 0xc);
  QPen::operator=((QPen *)(iVar4 + 0x104),param_2);
  *(undefined4 *)(iVar4 + 0x18c) = 0;
  uVar2 = FUN_41b7df06(iVar7);
  *(undefined4 *)(iVar4 + 0x148) = uVar2;
  if (iVar8 == 0) {
    QBrush::QBrush((QBrush *)&iStack_5c);
  }
  else {
    QPen::brush();
  }
  FUN_41b82edc(iVar4 + 0x108,(QBrush *)&iStack_5c,*(undefined4 *)(iVar4 + 0x21c),
               *(undefined4 *)(iVar4 + 0xf8));
  QBrush::~QBrush((QBrush *)&iStack_5c);
  if (*(int *)(iVar4 + 0x18c) << 0x19 < 0) {
LAB_41b833f6:
    QPen::brush();
    FUN_41b803d0(iVar7,iVar4 + 0x108,(QBrush *)&iStack_5c,iVar4 + 0x6c);
    QBrush::~QBrush((QBrush *)&iStack_5c);
  }
  else {
    QPen::brush();
    FUN_41aee078((QBrush *)&iStack_5c,aiStack_6c[0] + 0x18);
    iVar3 = QTransform::type((QTransform *)&iStack_5c);
    QBrush::~QBrush((QBrush *)aiStack_6c);
    if (-1 < iVar3) goto LAB_41b833f6;
  }
  if (iVar8 == 6) {
    QPen::dashPattern();
    iVar3 = *(int *)(iStack_5c + 4);
    FUN_41b7ca10((QBrush *)&iStack_5c);
    if (iVar3 == 0) {
      QPen::setStyle((QPen *)(iVar4 + 0x104),1);
      iVar8 = 1;
    }
  }
  uVar2 = QStroker::joinModeForJoin(*(undefined4 *)(*(int *)param_2 + 0x14));
  iVar3 = *(int *)param_2;
  *(undefined4 *)(iVar7 + 0x188) = uVar2;
  uVar2 = QStroker::joinModeForCap(*(undefined4 *)(iVar3 + 0x10));
  *(undefined4 *)(iVar7 + 0x184) = uVar2;
  uVar2 = QPen::miterLimit(param_2);
  iVar3 = *(int *)param_2;
  *(undefined4 *)(iVar7 + 0x180) = uVar2;
  fVar12 = *(float *)(iVar3 + 4);
  fVar11 = 1.0;
  if (fVar12 != 0.0) {
    fVar11 = fVar12;
  }
  *(float *)(iVar7 + 0x17c) = fVar11;
  if (iVar8 == 1) {
    *(int *)(iVar4 + 0x188) = iVar7 + 0x144;
  }
  else if (iVar8 == 0) {
    *(undefined4 *)(iVar4 + 0x188) = 0;
  }
  else {
    if (*(int *)(iVar7 + 0x19c) == 0) {
      this = operator_new(0x4c);
      QDashStroker::QDashStroker(this,(QStroker *)(iVar7 + 0x144));
      if (this != *(QDashStroker **)(iVar7 + 0x19c)) {
        *(QDashStroker **)(iVar7 + 0x19c) = this;
        FUN_41b852ce();
      }
    }
    iVar3 = FUN_41b7c988(param_2,*(undefined4 *)(iVar4 + 0x38));
    if (iVar3 == 0) {
      QTransform::inverted((bool *)&iStack_5c);
      FUN_41afc2d0((QRectF *)aiStack_6c,iVar7 + 0x124);
      QTransform::mapRect((QTransform *)&iStack_5c,(QRectF *)aiStack_6c);
      iVar6 = *(int *)(iVar7 + 0x19c);
      iVar3 = extraout_s0;
      uStack_58 = extraout_s1;
      uStack_54 = extraout_s2;
      uStack_50 = extraout_s3;
    }
    else {
      iVar6 = *(int *)(iVar7 + 0x19c);
      FUN_41afc2d0((QBrush *)&iStack_5c,iVar7 + 0x124,iVar3);
      iVar3 = iStack_5c;
    }
    iVar9 = *(int *)(iVar7 + 0x19c);
    *(int *)(iVar6 + 0x10) = iVar3;
    *(undefined4 *)(iVar6 + 0x14) = uStack_58;
    *(undefined4 *)(iVar6 + 0x18) = uStack_54;
    *(undefined4 *)(iVar6 + 0x1c) = uStack_50;
    QPen::dashPattern();
    if (aiStack_6c[0] != *(int *)(iVar9 + 0x3c)) {
      FUN_41b7c9a4((QBrush *)&iStack_5c,(QRectF *)aiStack_6c);
      iVar3 = *(int *)(iVar9 + 0x3c);
      *(int *)(iVar9 + 0x3c) = iStack_5c;
      iStack_5c = iVar3;
      FUN_41b7ca10((QBrush *)&iStack_5c);
    }
    FUN_41b7ca10((QRectF *)aiStack_6c);
    iVar3 = *(int *)(iVar7 + 0x19c);
    uVar10 = QPen::dashOffset(param_2);
    uVar2 = *(undefined4 *)(iVar7 + 0x19c);
    *(undefined4 *)(iVar3 + 0x40) = uVar10;
    *(undefined4 *)(iVar4 + 0x188) = uVar2;
  }
  FUN_41b851a8(param_1);
  iVar7 = FUN_41b7c988(param_2,*(undefined4 *)(iVar4 + 0x38));
  if (iVar8 < 1) {
    cVar1 = '\0';
  }
  else if (*(int *)(iVar4 + 0x10c) == 0) {
    cVar1 = '\0';
  }
  else {
    if (iVar7 == 0) {
      cVar1 = '\0';
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x22d) << 0x1f)) goto LAB_41b834c2;
      fVar12 = fVar12 * *(float *)(iVar4 + 0x220);
    }
    if (fVar12 <= 1.0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
  }
LAB_41b834c2:
  *(byte *)(iVar4 + 0x22c) = *(byte *)(iVar4 + 0x22c) & 0xfd | cVar1 << 1;
  if (*(int *)(*(int *)(iVar4 + 0x104) + 0x10) < 0x11) {
    bVar5 = *(byte *)(iVar4 + 0x22d) & 1;
  }
  else {
    bVar5 = 0;
  }
  *(byte *)(iVar4 + 0x22c) = *(byte *)(iVar4 + 0x22c) & 0xfb | bVar5 << 2;
  *(undefined4 *)(iVar4 + 0x18c) = 0;
  return;
}
