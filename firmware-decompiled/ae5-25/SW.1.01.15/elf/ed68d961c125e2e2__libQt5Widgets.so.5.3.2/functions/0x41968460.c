// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4195ffbe、FUN_41970468、FUN_41970578、QTransform::mapRect、FUN_4190e1fc，操作全局量 LAB_419684fc、LAB_41968480，根据条件分支处理，包含循环遍历。
// 名称：FUN_41968460
// 地址：0x41968460
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41968460(undefined4 param_1,int param_2,QGraphicsItem *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  QHashData *this;
  float fVar7;
  uint uVar8;
  QGraphicsItem *pQVar9;
  byte bVar10;
  uint uVar11;
  QTransform *pQVar12;
  int iVar13;
  QGraphicsScene *this_00;
  QRect *pQVar14;
  QGraphicsViewPrivate *this_01;
  int *piVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  QGraphicsViewPrivate *pQVar19;
  bool bVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float fVar22;
  float fVar23;
  int local_cc;
  uint local_c8;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;

  piVar15 = *(int **)(param_3 + 4);
  if ((*(byte *)((int)piVar15 + 0xa7) & 3) != 0) {
    bVar1 = *(byte *)((int)piVar15 + 0xab);
    if (((bVar1 & 1) == 0) && (-1 < (int)((uint)*(byte *)(piVar15 + 0x29) << 0x1a))) {
      uVar8 = 1;
      goto LAB_419684fc;
    }
    uVar11 = piVar15[0x2a];
    uVar17 = uVar11 & 0x400;
    bVar20 = uVar17 == 0;
    uVar4 = FUN_4195ffbe(piVar15 + 0x11);
    uVar8 = (uVar4 ^ 1) & 0xff;
    if (uVar17 != 0) {
      if (uVar4 != 0) goto LAB_41968480;
      bVar20 = piVar15[0x13] != 0 || bVar20;
    }
    fVar21 = (float)FUN_41970468(param_1,piVar15);
    bVar16 = bVar1 & 2;
    if ((bVar1 & 2) == 0) {
      if (fVar21 < 0.001) {
        if ((uVar4 != 0) || (iVar5 = FUN_41970578(piVar15), iVar5 != 0)) goto LAB_419684fc;
        bVar16 = 1;
      }
    }
    else {
      bVar16 = 0;
    }
    bVar1 = *(byte *)((int)piVar15 + 0xaa);
    this_00 = *(QGraphicsScene **)(param_2 + 4);
    bVar10 = bVar1 & 0x10;
    if (((int)(uVar11 << 0x1a) < 0) || (bVar2 = *(byte *)((int)piVar15 + 0xa6), (bVar2 & 4) != 0)) {
      bVar10 = 1;
    }
    else if ((bVar1 & 0x10) != 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
      bVar10 = bVar2 & 4;
    }
    iVar5 = *(int *)(param_3 + 4);
    bVar2 = *(byte *)(iVar5 + 0xaa);
    if ((((bVar16 != 0) || (!bVar20)) || (param_4 != 0)) &&
       ((*(byte *)(iVar5 + 0xa7) = *(byte *)(iVar5 + 0xa7) & 0xbe, bVar16 != 0 || (!bVar20)))) {
      *(byte *)(iVar5 + 0xaa) = *(byte *)(iVar5 + 0xaa) & 0xf7;
    }
    if (((-1 < (int)((uint)*(byte *)(param_2 + 0x68) << 0x1f)) &&
        ((int)((uint)*(byte *)(iVar5 + 0xaa) << 0x1a) < 0)) &&
       ((int)((uint)*(byte *)(iVar5 + 0xa4) << 0x1a) < 0)) {
      if ((*(byte *)(iVar5 + 0xab) & 0x20) == 0) {
        (**(code **)(*(int *)param_3 + 0xc))(param_3);
        local_90 = extraout_s0_01;
        local_8c = extraout_s1_01;
        local_88 = extraout_s2_01;
        local_84 = extraout_s3_01;
        QTransform::mapRect((QRectF *)(iVar5 + 0x50));
        local_64 = extraout_s0_02;
        local_60 = extraout_s1_02;
        local_5c = extraout_s2_02;
        local_58 = extraout_s3_02;
      }
      else {
        (**(code **)(*(int *)param_3 + 0xc))();
        local_60 = extraout_s1 + *(float *)(*(int *)(param_3 + 4) + 100);
        local_64 = extraout_s0 + *(float *)(*(int *)(param_3 + 4) + 0x60);
        local_90 = extraout_s0;
        local_8c = extraout_s1;
        local_88 = extraout_s2;
        local_84 = extraout_s3;
        local_5c = extraout_s2;
        local_58 = extraout_s3;
      }
      FUN_4190e1fc(param_2 + 0x6c,&local_64);
    }
    if (((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xa7) << 0x1f) < 0) ||
       ((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xaa) << 0x1c) < 0)) {
      if (*(int *)(*(int *)(param_2 + 0x100) + 0xc) == *(int *)(*(int *)(param_2 + 0x100) + 8)) {
        iVar5 = 1;
      }
      else {
        iVar5 = FUN_419703b0(param_2,*(undefined4 *)(param_2 + 0x40));
      }
      FUN_419667f8(param_3);
      if ((iVar5 != 0) && (bVar10 == 0)) {
        fVar7 = (float)QGraphicsItem::boundingRegionGranularity(param_3);
        if (fVar7 < 0.0) {
          fVar7 = -fVar7;
        }
        if (fVar7 <= 1e-05) {
          iVar5 = *(int *)(param_3 + 4);
          if ((*(byte *)(iVar5 + 0xab) & 0x20) == 0) {
            QTransform::mapRect((QRectF *)(iVar5 + 0x50));
            local_64 = extraout_s0_03;
            local_60 = extraout_s1_03;
            local_5c = extraout_s2_03;
            local_58 = extraout_s3_03;
            iVar5 = FUN_419702c0((QRectF *)&local_64);
            if (iVar5 != 0) goto LAB_419687be;
          }
          else {
            local_60 = extraout_s1_00 + *(float *)(iVar5 + 100);
            local_64 = extraout_s0_00 + *(float *)(iVar5 + 0x60);
            local_5c = extraout_s2_00;
            local_58 = extraout_s3_00;
          }
          QGraphicsScene::update(this_00,(QRectF *)&local_64);
          goto LAB_419687be;
        }
      }
      fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      bVar3 = true;
      local_a0 = 0.0;
      for (local_cc = 0; iVar5 = FUN_4197048c(param_2 + 0x100), local_cc < iVar5;
          local_cc = local_cc + 1) {
        piVar15 = (int *)FUN_41970496(param_2 + 0x100,local_cc);
        iVar5 = *(int *)(param_3 + 4);
        iVar18 = iVar5 + 0x28;
        this_01 = *(QGraphicsViewPrivate **)(*piVar15 + 4);
        FUN_41970e74(iVar18);
        pQVar19 = this_01 + 0x150;
        puVar6 = (undefined4 *)FUN_41970ec4(iVar18,pQVar19,(QGraphicsItem *)&local_90);
        this = (QHashData *)*puVar6;
        if (this == *(QHashData **)(iVar5 + 0x28)) {
          iVar5 = QHashData::willGrow(this);
          if (iVar5 != 0) {
            puVar6 = (undefined4 *)FUN_41970ec4(iVar18,pQVar19,(QGraphicsItem *)&local_90);
          }
          local_64 = 0.0;
          local_60 = 0.0;
          local_5c = 0xffffffff;
          local_58 = 0xffffffff;
          this = (QHashData *)FUN_4196666c(iVar18,local_90,pQVar19,&local_64,puVar6);
        }
        pQVar14 = (QRect *)(this + 0xc);
        if (((int)((uint)(byte)this_01[0x195] << 0x1b) < 0) || (*(int *)(this_01 + 0x294) == 3)) {
LAB_419686e2:
          *(undefined4 *)pQVar14 = 0xffffffff;
          *(undefined4 *)(this + 0x10) = 0xffffffff;
          *(undefined4 *)(this + 0x14) = 0xfffffffd;
          *(undefined4 *)(this + 0x18) = 0xfffffffd;
        }
        else {
          if ((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xaa) << 0x1c) < 0) {
            *(int *)pQVar14 = *(int *)pQVar14 + *(int *)(this_01 + 0x1f0);
            *(int *)(this + 0x10) = *(int *)(this + 0x10) + *(int *)(this_01 + 500);
            *(int *)(this + 0x14) = *(int *)(this + 0x14) + *(int *)(this_01 + 0x1f0);
            *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(this_01 + 500);
            iVar5 = QGraphicsViewPrivate::updateRect(this_01,pQVar14);
            if (iVar5 == 0) {
              *(undefined4 *)pQVar14 = 0xffffffff;
              *(undefined4 *)(this + 0x10) = 0xffffffff;
              *(undefined4 *)(this + 0x14) = 0xfffffffd;
              *(undefined4 *)(this + 0x18) = 0xfffffffd;
            }
          }
          iVar5 = *(int *)(param_3 + 4);
          if (((*(byte *)(iVar5 + 0xa7) & 1) != 0) &&
             (((((int)((uint)*(byte *)(iVar5 + 0xaa) << 0x1c) < 0 || (*(int *)pQVar14 != -1)) ||
               (*(int *)(this + 0x10) != -1)) ||
              ((*(int *)(this + 0x14) != -3 || (*(int *)(this + 0x18) != -3)))))) {
            if ((bVar3) &&
               (local_a0 = extraout_s0_00, fStack_9c = extraout_s1_00, local_98 = extraout_s2_00,
               local_94 = extraout_s3_00, (*(byte *)(iVar5 + 0xa7) & 0x40) == 0)) {
              FUN_41966762(iVar5 + 0x18);
              QRectF::operator&((QRectF *)&local_a0,(QRectF *)(*(int *)(param_3 + 4) + 0x18));
              local_a0 = extraout_s0_04;
              fStack_9c = extraout_s1_04;
              local_98 = extraout_s2_04;
              local_94 = extraout_s3_04;
            }
            iVar5 = FUN_419702c0(&local_a0);
            if (iVar5 == 0) {
              iVar5 = *(int *)(param_3 + 4);
              if (bVar10 == 0) {
                if (((int)((uint)*(byte *)(iVar5 + 0xab) << 0x1a) < 0) &&
                   ((int)((uint)(byte)this_01[0x194] << 0x1b) < 0)) {
                  fVar23 = *(float *)(iVar5 + 0x60);
                  fVar22 = *(float *)(iVar5 + 100);
                  local_64 = local_a0;
                  local_60 = fStack_9c;
                  local_5c = local_98;
                  local_58 = local_94;
                  QGraphicsViewPrivate::horizontalScroll(this_01);
                  fVar7 = (float)__aeabi_l2f();
                  QGraphicsViewPrivate::verticalScroll(this_01);
                  local_64 = local_64 + (fVar23 - fVar7);
                  fVar7 = (float)__aeabi_l2f();
                  local_60 = local_60 + (fVar22 - fVar7);
                  goto LAB_41968900;
                }
                iVar18 = QGraphicsView::isTransformed(*(QGraphicsView **)(this_01 + 4));
                pQVar9 = (QGraphicsItem *)(iVar5 + 0x50);
                if (iVar18 != 0) {
                  FUN_4188a994((QGraphicsItem *)&local_90,pQVar9);
                  QGraphicsView::viewportTransform();
                  QTransform::operator*=((QTransform *)&local_90,(QTransform *)&local_64);
                  if ((*(byte *)(iVar5 + 0xa6) & 0x40) != 0) {
                    pQVar9 = (QGraphicsItem *)&local_90;
                    goto LAB_4196891c;
                  }
                  QTransform::mapRect((QRectF *)&local_90);
                  local_64 = extraout_s0_07;
                  local_60 = extraout_s1_07;
                  local_5c = extraout_s2_07;
                  local_58 = extraout_s3_07;
                  goto LAB_41968900;
                }
                if ((*(byte *)(iVar5 + 0xa6) & 0x40) == 0) {
                  QTransform::mapRect((QRectF *)pQVar9);
                  local_64 = extraout_s0_06;
                  local_60 = extraout_s1_06;
                  local_5c = extraout_s2_06;
                  local_58 = extraout_s3_06;
                  goto LAB_41968900;
                }
LAB_4196891c:
                iVar5 = QGraphicsViewPrivate::updateRegion
                                  (this_01,(QRectF *)&local_a0,(QTransform *)pQVar9);
              }
              else {
                pQVar12 = *(QTransform **)(iVar5 + 0xb4);
                QGraphicsView::viewportTransform();
                QGraphicsItem::deviceTransform((QGraphicsItem *)&local_90,pQVar12);
                if ((int)((uint)*(byte *)(iVar5 + 0xa6) << 0x19) < 0) {
                  pQVar9 = (QGraphicsItem *)&local_90;
                  goto LAB_4196891c;
                }
                QTransform::mapRect((QRectF *)&local_90);
                local_64 = extraout_s0_05;
                local_60 = extraout_s1_05;
                local_5c = extraout_s2_05;
                local_58 = extraout_s3_05;
LAB_41968900:
                iVar5 = FUN_419703f8(this_01,&local_64);
              }
              if ((iVar5 == 0) && ((int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xaa) << 0x1c) < 0)
                 ) {
                bVar3 = false;
                goto LAB_419686e2;
              }
            }
            bVar3 = false;
          }
        }
      }
    }
LAB_419687be:
    if ((uVar8 == 0) || (-1 < (int)((uint)*(byte *)(*(int *)(param_3 + 4) + 0xa7) << 0x1e))) {
      if ((bVar1 & 0x10) != 0) {
        FUN_419705b8(*(undefined4 *)(param_3 + 4));
      }
    }
    else {
      uVar8 = *(uint *)(*(int *)(param_3 + 4) + 0xa8) & 0x10;
      if (((bVar20) || ((bVar2 & 8) == 0)) && (uVar8 != 0)) {
        for (iVar5 = 0; iVar18 = FUN_4197048c(param_2 + 0x100), iVar5 < iVar18; iVar5 = iVar5 + 1) {
          piVar15 = (int *)FUN_41970496(param_2 + 0x100,iVar5);
          QGraphicsViewPrivate::setUpdateClip(*(QGraphicsViewPrivate **)(*piVar15 + 4),param_3);
        }
      }
      bVar16 = *(byte *)(*(int *)(param_3 + 4) + 0xa7);
      local_c8 = param_4;
      if ((param_4 == 0) && ((bVar16 & 0x40) != 0)) {
        local_c8 = (uint)(uVar8 != 0);
      }
      bVar10 = *(byte *)(*(int *)(param_3 + 4) + 0xab);
      iVar5 = 0;
      while( true ) {
        iVar13 = *(int *)(param_3 + 4);
        iVar18 = FUN_4195fee0(iVar13 + 0x44);
        if (iVar18 <= iVar5) break;
        piVar15 = (int *)FUN_4195ff1a(iVar13 + 0x44,iVar5);
        iVar18 = *piVar15;
        if ((bVar1 & 0x10) != 0) {
          *(byte *)(*(int *)(iVar18 + 4) + 0xaa) = *(byte *)(*(int *)(iVar18 + 4) + 0xaa) | 0x10;
        }
        if ((bVar2 & 8) != 0) {
          *(byte *)(*(int *)(iVar18 + 4) + 0xaa) = *(byte *)(*(int *)(iVar18 + 4) + 0xaa) | 8;
        }
        if ((bVar10 & 1) != 0) {
          *(byte *)(*(int *)(iVar18 + 4) + 0xab) = *(byte *)(*(int *)(iVar18 + 4) + 0xab) | 1;
        }
        if ((bVar10 & 2) != 0) {
          *(byte *)(*(int *)(iVar18 + 4) + 0xab) = *(byte *)(*(int *)(iVar18 + 4) + 0xab) | 2;
        }
        if ((bVar16 & 0x20) != 0) {
          *(byte *)(*(int *)(iVar18 + 4) + 0xa7) =
               *(byte *)(*(int *)(iVar18 + 4) + 0xa7) & 0x9c | 99;
        }
        iVar5 = iVar5 + 1;
        FUN_41968460(fVar21,param_2,iVar18,local_c8);
      }
      if (uVar8 != 0) {
        for (iVar5 = 0; iVar18 = FUN_4197048c(param_2 + 0x100), iVar5 < iVar18; iVar5 = iVar5 + 1) {
          piVar15 = (int *)FUN_41970496(param_2 + 0x100,iVar5);
          QGraphicsViewPrivate::setUpdateClip
                    (*(QGraphicsViewPrivate **)(*piVar15 + 4),(QGraphicsItem *)0x0);
        }
      }
    }
  }
LAB_41968480:
  uVar8 = 0;
LAB_419684fc:
  FUN_419704c4(param_2,param_3,uVar8);
  return;
}
