// 功能：实现 intersect：处理相关业务逻辑；调用 QPathClipper::intersect、QPainterPath::controlPointRect、pathToRect、QPainterPath::elementCount、FUN_41b97e32，操作全局量 LAB_41b967ca、LAB_41b967cc，根据条件分支处理，包含循环遍历。
// 名称：intersect
// 地址：0x41b96654
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::intersect() */

int __thiscall QPathClipper::intersect(QPathClipper *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QRectF *pQVar5;
  QPainterPath *this_00;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar7;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [44];

  this_00 = (QPainterPath *)(this + 4);
  iVar1 = QPainterPath::operator==((QPainterPath *)this,this_00);
  if (iVar1 == 0) {
    QPainterPath::controlPointRect((QPainterPath *)this);
    local_98 = extraout_s0;
    local_94 = extraout_s1;
    local_90 = extraout_s2;
    local_8c = extraout_s3;
    QPainterPath::controlPointRect(this_00);
    if (extraout_s0_00 <= local_98) {
      fVar7 = local_98;
    }
    else {
      fVar7 = extraout_s0_00;
    }
    fVar6 = extraout_s0_00 + extraout_s2_00;
    if (local_98 + local_90 < extraout_s0_00 + extraout_s2_00) {
      fVar6 = local_98 + local_90;
    }
    if (fVar6 < fVar7) {
      return 0;
    }
    if (extraout_s1_00 <= local_94) {
      fVar7 = local_94;
    }
    else {
      fVar7 = extraout_s1_00;
    }
    fVar6 = extraout_s1_00 + extraout_s3_00;
    if (local_94 + local_8c < extraout_s1_00 + extraout_s3_00) {
      fVar6 = local_94 + local_8c;
    }
    if (fVar6 < fVar7) {
      return 0;
    }
    local_88 = extraout_s0_00;
    local_84 = extraout_s1_00;
    local_80 = extraout_s2_00;
    local_7c = extraout_s3_00;
    iVar1 = pathToRect((QPainterPath *)this,(QRectF *)0x0);
    iVar2 = pathToRect(this_00,(QRectF *)0x0);
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        uVar3 = QPainterPath::elementCount((QPainterPath *)this);
        FUN_41b97e32(auStack_78,uVar3);
        FUN_41b96648(auStack_78,this);
        uVar3 = QPainterPath::elementCount(this_00);
        FUN_41b97e32(auStack_50,uVar3);
        FUN_41b96648(auStack_50,this_00);
        iVar1 = FUN_41b94dde(auStack_b0,auStack_78,auStack_50);
        if (iVar1 == 0) {
          for (iVar2 = 0; iVar4 = QPainterPath::elementCount(this_00), iVar2 < iVar4;
              iVar2 = iVar2 + 1) {
            QPainterPath::elementAt((int)&local_a4);
            if (local_9c == 0) {
              QPainterPath::elementAt((int)&local_a4);
              local_ac = local_a4;
              local_a8 = local_a0;
              iVar4 = QRectF::contains((QPointF *)&local_98);
              if ((iVar4 != 0) &&
                 (iVar4 = QPainterPath::contains((QPainterPath *)this,(QPointF *)&local_ac),
                 iVar4 != 0)) goto LAB_41b967ca;
            }
          }
          for (iVar2 = 0; iVar4 = QPainterPath::elementCount((QPainterPath *)this), iVar2 < iVar4;
              iVar2 = iVar2 + 1) {
            QPainterPath::elementAt((int)&local_a4);
            if (local_9c == 0) {
              QPainterPath::elementAt((int)&local_a4);
              local_ac = local_a4;
              local_a8 = local_a0;
              iVar4 = QRectF::contains((QPointF *)&local_88);
              if ((iVar4 != 0) &&
                 (iVar4 = QPainterPath::contains(this_00,(QPointF *)&local_ac), iVar4 != 0))
              goto LAB_41b967ca;
            }
          }
        }
        goto LAB_41b967cc;
      }
      pQVar5 = (QRectF *)&local_88;
    }
    else {
      if (iVar2 != 0) goto LAB_41b96668;
      pQVar5 = (QRectF *)&local_98;
      this = (QPathClipper *)this_00;
    }
    iVar1 = QPainterPath::intersects((QPainterPath *)this,pQVar5);
  }
  else {
LAB_41b96668:
    iVar1 = 1;
  }
  return iVar1;
LAB_41b967ca:
  iVar1 = iVar4;
LAB_41b967cc:
  FUN_41b97f18(auStack_50);
  FUN_41b97f18(auStack_78);
  return iVar1;
}
