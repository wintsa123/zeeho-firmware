// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195ffbe、QRegion::QRegion、QGraphicsItemPrivate::initStyleOption、QRegion::~QRegion、FUN_419663ac，操作全局量 LAB_4196e05a、LAB_4196e05c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196defa
// 地址：0x4196defa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196defa(float param_1,int param_2,int *param_3,QColor *param_4,undefined4 param_5,
                 QTransform *param_6,QRegion *param_7,undefined4 param_8,undefined4 param_9,
                 char param_10,byte param_11)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  QPen *pQVar5;
  QBrush *pQVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  QStyleOptionGraphicsItem *pQVar12;
  QGraphicsItemPrivate *this;
  uint uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint local_90;
  QPen aQStack_78 [4];
  QBrush aQStack_74 [4];
  undefined1 auStack_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uVar10 = (uint)param_11;
  uVar7 = *(uint *)(param_3[1] + 0xa8) & 0x10;
  local_90 = (*(uint *)(param_3[1] + 0xa8) & 0x1f) >> 4;
  uVar2 = FUN_4195ffbe();
  uVar8 = (uVar2 ^ 1) & 0xff;
  if (uVar8 == 0) {
    if (uVar10 == 0) {
      return;
    }
LAB_4196e05a:
    uVar10 = 0;
    uVar11 = uVar10;
LAB_4196e05c:
    pQVar12 = (QStyleOptionGraphicsItem *)(param_2 + 0x11c);
    this = (QGraphicsItemPrivate *)param_3[1];
    if (param_7 == (QRegion *)0x0) {
      QRegion::QRegion((QRegion *)&local_40);
    }
    else {
      QRegion::QRegion((QRegion *)&local_40,param_7);
    }
    QGraphicsItemPrivate::initStyleOption
              (this,pQVar12,param_6,(QRegion *)&local_40,param_7 == (QRegion *)0x0);
    QRegion::~QRegion((QRegion *)&local_40);
    uVar13 = *(uint *)(param_3[1] + 0xa8) & 8;
    if ((uVar2 == 0) && (uVar7 != 0)) {
      if (uVar10 == 0) {
        bVar1 = false;
        if (uVar13 != 0) {
          FUN_419663ac(param_4,param_3);
          local_90 = uVar10;
        }
      }
      else {
        if (uVar13 == 0) {
          QPainter::restore();
          local_90 = uVar10;
        }
        else {
          FUN_4196638e(param_4,param_6,param_9);
        }
        bVar1 = false;
      }
    }
    else {
      FUN_4196638e(param_4,param_6,param_9);
      if (uVar13 == 0) {
        bVar1 = false;
      }
      else {
        FUN_419663ac(param_4,param_3);
        bVar1 = true;
      }
    }
    if (((int)((uint)*(byte *)(param_2 + 0x69) << 0x19) < 0) && (!bVar1)) {
      QPainter::save();
    }
    QPainter::setOpacity(param_1);
    if (((*(byte *)(param_3[1] + 0xa6) & 0x30) == 0) &&
       (-1 < (int)((uint)*(byte *)(param_3[1] + 0xa6) << 0x18))) {
      (**(code **)(*param_3 + 0x28))(param_3,param_4,pQVar12,param_8);
    }
    else {
      FUN_4196d2e4(param_2,param_3,param_4,pQVar12,param_8,(*(byte *)(param_2 + 0x69) & 0x7f) >> 6);
    }
    if (((int)((uint)*(byte *)(param_2 + 0x69) << 0x19) < 0) || (bVar1)) {
      QPainter::restore();
    }
    uVar2 = (uint)DAT_41a3a6ec;
    DataMemoryBarrier(0x1b);
    if (((DAT_41a3a6ec & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_41a3a6ec), iVar4 != 0)) {
      qgetenv((char *)&local_40);
      DAT_41a3a6f0 = QByteArray::toInt((bool *)&local_40,uVar2 & 1);
      __cxa_guard_release(&DAT_41a3a6ec);
      FUN_41873c34(&local_40);
    }
    if (DAT_41a3a6f0 != 0) {
      pQVar5 = (QPen *)QPainter::pen();
      QPen::QPen(aQStack_78,pQVar5);
      pQVar6 = (QBrush *)QPainter::brush();
      QBrush::QBrush(aQStack_74,pQVar6);
      __aeabi_uidivmod(param_3,0xff);
      QColor::fromHsv((int)auStack_70,extraout_r1,0xff,0xff);
      QPainter::setPen(param_4);
      QPainter::setBrush(param_4,0);
      (**(code **)(*param_3 + 0xc))(param_3);
      local_50 = extraout_s0;
      local_4c = extraout_s1;
      local_48 = extraout_s2;
      local_44 = extraout_s3;
      FUN_41966762(&local_50);
      local_40 = local_50;
      uStack_3c = local_4c;
      uStack_38 = local_48;
      uStack_34 = local_44;
      local_60 = local_50;
      uStack_5c = local_4c;
      uStack_58 = local_48;
      uStack_54 = local_44;
      QPainter::drawRects((QRectF *)param_4,(int)&local_60);
      QPainter::setPen((QPen *)param_4);
      QPainter::setBrush((QBrush *)param_4);
      QBrush::~QBrush(aQStack_74);
      QPen::~QPen(aQStack_78);
    }
    if (uVar8 == 0) {
      return;
    }
  }
  else {
    if (uVar7 != 0) {
      FUN_4196638e(param_4,param_6,param_9);
    }
    FUN_4197283c(param_3[1]);
    piVar3 = (int *)FUN_4195ff1a(param_3[1] + 0x44,0);
    if ((*(uint *)(*(int *)(*piVar3 + 4) + 0xa8) & 0x100) != 0) {
      if (uVar7 != 0) {
        FUN_419663ac(param_4,param_3);
      }
      uVar11 = 0;
      while( true ) {
        iVar9 = param_3[1];
        iVar4 = FUN_4195fee0(iVar9 + 0x44);
        if (iVar4 <= (int)uVar11) break;
        piVar3 = (int *)FUN_4195ff1a(iVar9 + 0x44,uVar11);
        iVar4 = *piVar3;
        if (param_10 != '\0') {
          *(byte *)(*(int *)(iVar4 + 4) + 0xaa) = *(byte *)(*(int *)(iVar4 + 4) + 0xaa) | 0x10;
        }
        iVar9 = *(int *)(*(int *)(iVar4 + 4) + 0xa8);
        if (-1 < iVar9 << 0x17) break;
        if ((0.001 <= param_1) || (iVar9 << 0x19 < 0)) {
          FUN_4196e29c(param_1,param_2,iVar4,param_4,param_5,param_7,param_8,param_9);
        }
        uVar11 = uVar11 + 1;
      }
      if (uVar10 == 0) goto LAB_4196e21a;
      local_90 = 0;
      goto LAB_4196e05c;
    }
    if (uVar10 != 0) goto LAB_4196e05a;
    uVar11 = 0;
  }
  if (local_90 != 0) {
    FUN_419663ac(param_4,param_3);
  }
LAB_4196e21a:
  while( true ) {
    iVar9 = param_3[1];
    iVar4 = FUN_4195fee0(iVar9 + 0x44);
    if (iVar4 <= (int)uVar11) break;
    piVar3 = (int *)FUN_4195ff1a(iVar9 + 0x44,uVar11);
    iVar4 = *piVar3;
    if (param_10 != '\0') {
      *(byte *)(*(int *)(iVar4 + 4) + 0xaa) = *(byte *)(*(int *)(iVar4 + 4) + 0xaa) | 0x10;
    }
    if ((0.001 <= param_1) || (*(int *)(*(int *)(iVar4 + 4) + 0xa8) << 0x19 < 0)) {
      FUN_4196e29c(param_1,param_2,iVar4,param_4,param_5,param_7,param_8,param_9);
    }
    uVar11 = uVar11 + 1;
  }
  if (uVar7 != 0) {
    QPainter::restore();
  }
  return;
}
