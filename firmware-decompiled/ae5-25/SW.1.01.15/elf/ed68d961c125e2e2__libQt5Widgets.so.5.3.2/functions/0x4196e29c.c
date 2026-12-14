// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195ffbe、FUN_41970468、FUN_41970578、QTransform::QTransform、FUN_4188a994，操作全局量 LAB_4196e4ee、LAB_4196e382，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196e29c
// 地址：0x4196e29c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196e29c(undefined4 param_1,int param_2,QTransform *param_3,QTransform *param_4,
                 QTransform *param_5,QRect *param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  QTransform *pQVar9;
  QTransform *pQVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  QTransform *extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  int extraout_s2;
  int extraout_s2_00;
  undefined4 extraout_s2_01;
  int extraout_s3;
  int extraout_s3_00;
  undefined4 extraout_s3_01;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  QTransform *local_d8;
  QTransform *local_d4;
  int local_d0;
  QRect *local_cc;
  int iStack_c8;
  int local_c4;
  QTransform *pQStack_c0;
  float local_bc;
  byte local_b8;
  QTransform aQStack_b4 [44];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  float local_5c;
  float local_58;
  int local_54;
  int local_50;

  piVar11 = *(int **)(param_3 + 4);
  if (-1 < (int)((uint)*(byte *)(piVar11 + 0x29) << 0x1a)) {
    return;
  }
  uVar7 = piVar11[0x2a];
  uVar8 = uVar7 & 0x400;
  iVar1 = FUN_4195ffbe(piVar11 + 0x11);
  if ((uVar8 != 0) && (iVar1 != 0)) {
    return;
  }
  fVar13 = (float)FUN_41970468(param_1,piVar11);
  if (fVar13 < 0.001) {
    if (iVar1 != 0) {
      return;
    }
    iVar2 = FUN_41970578(piVar11);
    if (iVar2 != 0) {
      return;
    }
  }
  if (((int)(uVar7 << 0x1a) < 0) ||
     (pQVar9 = (QTransform *)(*(byte *)((int)piVar11 + 0xa6) & 4),
     (*(byte *)((int)piVar11 + 0xa6) & 4) != 0)) {
    if (param_5 == (QTransform *)0x0) {
      QTransform::QTransform((QTransform *)&local_88);
    }
    else {
      FUN_4188a994((QTransform *)&local_88,param_5);
    }
    pQVar10 = (QTransform *)0x0;
    QGraphicsItem::deviceTransform((QGraphicsItem *)&local_5c,param_3);
    pQVar9 = aQStack_b4;
    QTransform::operator=(pQVar9,(QTransform *)&local_5c);
  }
  else {
    pQVar10 = (QTransform *)(*(byte *)((int)piVar11 + 0xaa) & 0x10);
    if ((*(byte *)((int)piVar11 + 0xaa) & 0x10) == 0) {
      pQVar9 = pQVar10;
    }
    else {
      pQVar10 = (QTransform *)0x1;
      (**(code **)(*piVar11 + 8))(piVar11);
    }
  }
  uVar7 = *(uint *)(*(int *)(param_3 + 4) + 0xa8) & 0x10;
  if (uVar8 == 0) {
    if (fVar13 < 0.001) {
      uVar4 = 0;
      goto LAB_4196e4ee;
    }
    FUN_419667f8(param_3);
    local_d8 = extraout_s0;
    local_d4 = (QTransform *)extraout_s1;
    local_d0 = extraout_s2;
    local_cc = (QRect *)extraout_s3;
    if (pQVar9 == (QTransform *)0x0) {
      iVar2 = *(int *)(param_3 + 4);
      pQVar9 = (QTransform *)(iVar2 + 0x50);
      if (param_5 != (QTransform *)0x0) {
        QTransform::operator=(aQStack_b4,pQVar9);
        QTransform::operator*=(aQStack_b4,param_5);
        pQVar9 = aQStack_b4;
        goto LAB_4196e382;
      }
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0xab) << 0x1a)) goto LAB_4196e382;
      local_58 = extraout_s1 + *(float *)(iVar2 + 100);
      local_5c = (float)extraout_s0 + *(float *)(iVar2 + 0x60);
      local_54 = extraout_s2;
      local_50 = extraout_s3;
    }
    else {
LAB_4196e382:
      QTransform::mapRect((QRectF *)pQVar9);
      local_5c = extraout_s0_00;
      local_58 = extraout_s1_00;
      local_54 = extraout_s2_00;
      local_50 = extraout_s3_00;
    }
    QRectF::toAlignedRect();
    iVar2 = *(int *)(param_2 + 0xa4);
    local_88 = local_88 - iVar2;
    local_84 = local_84 - iVar2;
    local_80 = local_80 + iVar2;
    local_7c = iVar2 + local_7c;
    if (param_7 != 0) {
      iVar2 = *(int *)(param_3 + 4);
      iVar12 = iVar2 + 0x28;
      FUN_41970e74(iVar12);
      puVar3 = (undefined4 *)FUN_41970ec4(iVar12,&param_7);
      this = (QHashData *)*puVar3;
      if (this == *(QHashData **)(iVar2 + 0x28)) {
        iVar2 = QHashData::willGrow(this);
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)FUN_41970ec4(iVar12,&param_7,&local_5c);
        }
        FUN_4196666c(iVar12,local_5c,&param_7,&local_88,puVar3);
      }
      else {
        *(int *)(this + 0xc) = local_88;
        *(int *)(this + 0x10) = local_84;
        *(int *)(this + 0x14) = local_80;
        *(int *)(this + 0x18) = local_7c;
      }
    }
    if (param_6 == (QRect *)0x0) {
      QRect::normalized();
      if (local_54 < (int)local_5c) {
        uVar4 = 1;
      }
      else if (local_50 < (int)local_58) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = uVar4 ^ 1;
    }
    else {
      uVar4 = QRegion::intersects(param_6);
    }
    if (uVar4 != 0) goto LAB_4196e4ee;
    if (iVar1 != 0) {
      return;
    }
    if (uVar7 != 0) {
      if (pQVar10 == (QTransform *)0x0) {
        return;
      }
      FUN_419705b8(*(undefined4 *)(param_3 + 4));
      return;
    }
  }
  else {
    uVar4 = 0;
LAB_4196e4ee:
    if ((((iVar1 == 0) && (uVar7 != 0)) && (pQVar9 == (QTransform *)0x0)) &&
       (pQVar9 = (QTransform *)(*(int *)(param_3 + 4) + 0x50), param_5 != (QTransform *)0x0)) {
      pQVar9 = aQStack_b4;
      QTransform::operator=(pQVar9,(QTransform *)(*(int *)(param_3 + 4) + 0x50));
      QTransform::operator*=(pQVar9,param_5);
    }
  }
  if ((*(QGraphicsEffect **)(*(int *)(param_3 + 4) + 0x4c) == (QGraphicsEffect *)0x0) ||
     (iVar1 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(*(int *)(param_3 + 4) + 0x4c)),
     iVar1 == 0)) {
    FUN_4196defa(fVar13,param_2,param_3,param_4,param_5,pQVar9,param_6,param_7,param_8,pQVar10,uVar4
                );
    return;
  }
  if ((pQVar9 == (QTransform *)0x0) &&
     (pQVar9 = (QTransform *)(*(int *)(param_3 + 4) + 0x50), param_5 != (QTransform *)0x0)) {
    pQVar9 = aQStack_b4;
    QTransform::operator=(pQVar9,(QTransform *)(*(int *)(param_3 + 4) + 0x50));
    QTransform::operator*=(pQVar9,param_5);
  }
  local_c4 = param_2 + 0x11c;
  if (uVar8 == 0) {
    if (0.001 <= fVar13) {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
    }
  }
  else {
    cVar6 = '\0';
  }
  local_d0 = param_8;
  local_cc = param_6;
  iStack_c8 = param_7;
  local_b8 = local_b8 & 0xfc | (byte)pQVar10 & 1 | cVar6 << 1;
  piVar11 = *(int **)(*(int *)(*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x4c) + 4) + 0x40) + 4);
  piVar11[0x16] = (int)&local_d8;
  local_d8 = param_5;
  local_d4 = pQVar9;
  pQStack_c0 = param_4;
  local_bc = fVar13;
  uVar5 = QPainter::worldTransform();
  FUN_4188a994(&local_88,uVar5);
  if (param_8 != 0) {
    QTransform::operator*((QTransform *)&local_5c,pQVar9);
    pQVar9 = (QTransform *)&local_5c;
  }
  QPainter::setWorldTransform(param_4,SUB41(pQVar9,0));
  QPainter::setOpacity(fVar13);
  if (piVar11[0x10] == 1) goto LAB_4196e622;
  pQVar9 = (QTransform *)QPainter::worldTransform();
  iVar1 = QTransform::operator!=((QTransform *)(piVar11 + 0x17),pQVar9);
  if (iVar1 == 0) goto LAB_4196e622;
  iVar1 = QTransform::type();
  if (iVar1 < 2) {
    QPainter::worldTransform();
    iVar1 = QTransform::type();
    if (1 < iVar1) goto LAB_4196e60c;
    (**(code **)(*piVar11 + 0xc))(piVar11,0);
    local_e8 = extraout_s0_01;
    local_e4 = extraout_s1_01;
    local_e0 = extraout_s2_01;
    local_dc = extraout_s3_01;
    FUN_4195655a(&local_5c,piVar11,0,piVar11[0x11],&local_e8,0);
    local_f0 = local_5c;
    local_ec = local_58;
    FUN_4198ed10(piVar11,&local_f0);
  }
  else {
LAB_4196e60c:
    FUN_4198ed1c(piVar11,0);
  }
  pQVar9 = (QTransform *)QPainter::worldTransform();
  QTransform::operator=((QTransform *)(piVar11 + 0x17),pQVar9);
LAB_4196e622:
  (**(code **)(**(int **)(*(int *)(param_3 + 4) + 0x4c) + 0x34))
            (*(int **)(*(int *)(param_3 + 4) + 0x4c),param_4);
  QPainter::setWorldTransform(param_4,SUB41(&local_88,0));
  piVar11[0x16] = 0;
  return;
}
