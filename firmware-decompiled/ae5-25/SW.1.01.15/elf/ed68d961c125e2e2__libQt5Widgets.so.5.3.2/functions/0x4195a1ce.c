// 功能：实现 childrenBoundingRectHelper：处理相关业务逻辑；调用 QGraphicsItemPrivate::childrenBoundingRectHelper、FUN_4195fee0、QTransform::mapRect、FUN_4195f71a、FUN_4190e1fc，操作全局量 LAB_4195a28a，根据条件分支处理，包含循环遍历。
// 名称：childrenBoundingRectHelper
// 地址：0x4195a1ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::childrenBoundingRectHelper(QTransform*, QRectF*, QGraphicsItem*) */

void __thiscall
QGraphicsItemPrivate::childrenBoundingRectHelper
          (QGraphicsItemPrivate *this,QTransform *param_1,QRectF *param_2,QGraphicsItem *param_3)

{
  int iVar1;
  int *piVar2;
  QTransform *pQVar3;
  QGraphicsItem *pQVar4;
  code *pcVar5;
  QGraphicsItemPrivate *this_00;
  QGraphicsItem *pQVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;

  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar8 = *(int **)(this + 0xb4);
  iVar7 = 0;
  local_84 = 0;
  pQVar6 = param_3;
  do {
    iVar1 = FUN_4195fee0(this + 0x44);
    if (iVar1 <= iVar7) {
      if (*(int *)(this + 0xa8) << 0x1b < 0) {
        pcVar5 = *(code **)(*piVar8 + 0xc);
        if (param_1 == (QTransform *)0x0) {
          (*pcVar5)(piVar8);
          local_54 = extraout_s0_06;
          local_50 = extraout_s1_06;
          local_4c = extraout_s2_06;
          local_48 = extraout_s3_06;
        }
        else {
          (*pcVar5)();
          local_64 = extraout_s0_04;
          local_60 = extraout_s1_04;
          local_5c = extraout_s2_04;
          local_58 = extraout_s3_04;
          QTransform::mapRect((QRectF *)param_1);
          local_54 = extraout_s0_05;
          local_50 = extraout_s1_05;
          local_4c = extraout_s2_05;
          local_48 = extraout_s3_05;
        }
        FUN_4195f71a((QRectF *)&local_84,&local_54);
      }
      FUN_4190e1fc(param_2,(QRectF *)&local_84);
      return;
    }
    piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar7);
    pQVar4 = (QGraphicsItem *)*piVar2;
    if (param_3 == (QGraphicsItem *)0x0) {
      pQVar6 = pQVar4;
    }
    this_00 = *(QGraphicsItemPrivate **)(pQVar4 + 4);
    iVar1 = FUN_4195f620(this_00 + 0x2c);
    if ((iVar1 == 0) || (*(int *)(this_00 + 0x48) != 0)) {
      QTransform::QTransform((QTransform *)&local_54);
      combineTransformToParent(this_00,(QTransform *)&local_54,(QTransform *)0x0);
      if (param_1 != (QTransform *)0x0) {
        QTransform::operator*=((QTransform *)&local_54,param_1);
      }
      effectiveBoundingRect(*(QGraphicsItemPrivate **)(pQVar4 + 4),pQVar6);
      local_74 = extraout_s0;
      local_70 = extraout_s1;
      local_6c = extraout_s2;
      local_68 = extraout_s3;
      QTransform::mapRect((QRectF *)&local_54);
      local_64 = extraout_s0_00;
      local_60 = extraout_s1_00;
      local_5c = extraout_s2_00;
      local_58 = extraout_s3_00;
      FUN_4190e1fc((QRectF *)&local_84,&local_64);
      iVar1 = FUN_4195ffbe(this_00 + 0x44);
      if (iVar1 == 0) {
        pQVar3 = (QTransform *)&local_54;
LAB_4195a28a:
        childrenBoundingRectHelper(this_00,pQVar3,(QRectF *)&local_84,pQVar6);
      }
    }
    else {
      if (param_1 == (QTransform *)0x0) {
        effectiveBoundingRect(this_00,pQVar6);
        local_54 = extraout_s0_03;
        local_50 = extraout_s1_03;
        local_4c = extraout_s2_03;
        local_48 = extraout_s3_03;
      }
      else {
        effectiveBoundingRect(this_00,pQVar6);
        local_64 = extraout_s0_01;
        local_60 = extraout_s1_01;
        local_5c = extraout_s2_01;
        local_58 = extraout_s3_01;
        QTransform::mapRect((QRectF *)param_1);
        local_54 = extraout_s0_02;
        local_50 = extraout_s1_02;
        local_4c = extraout_s2_02;
        local_48 = extraout_s3_02;
      }
      FUN_4190e1fc((QRectF *)&local_84,(QTransform *)&local_54);
      iVar1 = FUN_4195ffbe(this_00 + 0x44);
      if (iVar1 == 0) {
        pQVar3 = param_1;
        goto LAB_4195a28a;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
