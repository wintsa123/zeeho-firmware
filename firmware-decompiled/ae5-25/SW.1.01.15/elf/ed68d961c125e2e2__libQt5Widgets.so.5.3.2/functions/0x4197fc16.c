// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_4197f80a、QGraphicsSceneMouseEvent::buttons、QGraphicsSceneMouseEvent::buttonDownScenePos、QGraphicsItem::mapFromScene，操作全局量 LAB_4197fdae、LAB_419801de，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4197fc16
// 地址：0x4197fc16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x419801ea */
/* WARNING: Removing unreachable block (ram,0x4198002c) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_4197fc16(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QGraphicsItem *this;
  undefined4 uVar9;
  QGraphicsWidget *this_00;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float fVar21;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  float local_58;
  float local_54;

  this_00 = *(QGraphicsWidget **)(param_1 + 0xb4);
  if (this_00 != (QGraphicsWidget *)0x0) {
    this_00 = this_00 + -8;
  }
  FUN_4197f80a(param_1);
  iVar4 = QGraphicsSceneMouseEvent::buttons(param_2);
  if (-1 < iVar4 << 0x1f) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0xec) + 4) != 0x100) {
    return;
  }
  local_70 = (float)QGraphicsSceneMouseEvent::buttonDownScenePos(param_2,1);
  this = (QGraphicsItem *)(this_00 + 8);
  local_68 = (float)QGraphicsItem::mapFromScene(this,(QPointF *)&local_70);
  local_64 = extraout_s1;
  fVar12 = (float)QGraphicsSceneMouseEvent::pos(param_2);
  fVar17 = local_64;
  fVar19 = local_68;
  local_78 = local_68;
  local_74 = local_64;
  local_60 = CONCAT44(extraout_s1_00,fVar12);
  local_70 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_78);
  local_6c = extraout_s1_01;
  local_68 = fVar12;
  fVar13 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_68);
  fVar21 = local_6c;
  fVar20 = local_70;
  local_74 = 0.0;
  local_78 = fVar19;
  local_60 = CONCAT44(extraout_s1_02,fVar13);
  local_70 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_78);
  local_64 = 0.0;
  local_6c = extraout_s1_03;
  local_68 = fVar12;
  fVar14 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_68);
  fVar16 = local_6c;
  fVar18 = local_70;
  local_78 = 0.0;
  local_74 = fVar17;
  local_60 = CONCAT44(extraout_s1_04,fVar14);
  local_70 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_78);
  local_68 = 0.0;
  local_6c = extraout_s1_05;
  fVar15 = (float)QGraphicsItem::mapToParent(this,(QPointF *)&local_68);
  iVar4 = *(int *)(param_1 + 0xec);
  iVar10 = *(int *)(iVar4 + 8) + -1;
  local_60 = 0;
  local_58 = 0.0;
  local_54 = 0.0;
  switch(iVar10) {
  case 0:
    local_58 = *(float *)(iVar4 + 0x18) - (fVar12 - fVar19);
    local_54 = *(float *)(iVar4 + 0x1c) - (extraout_s1_00 - fVar17);
    fVar21 = (extraout_s1_04 - fVar16) + *(float *)(iVar4 + 0x14);
    fVar20 = *(float *)(iVar4 + 0x10) + (fVar14 - fVar18);
    goto LAB_4197fdae;
  case 1:
    local_58 = *(float *)(iVar4 + 0x18) - (fVar12 - fVar19);
    local_54 = *(float *)(iVar4 + 0x1c) - (extraout_s1_00 - fVar17);
    local_60 = CONCAT44((extraout_s1_02 - fVar21) + *(float *)(iVar4 + 0x14),
                        (fVar13 - fVar20) + *(float *)(iVar4 + 0x10));
    break;
  case 2:
    local_58 = *(float *)(iVar4 + 0x18);
    local_54 = *(float *)(iVar4 + 0x1c) - (extraout_s1_00 - fVar17);
    local_60 = CONCAT44((extraout_s1_06 - local_6c) + *(float *)(iVar4 + 0x14),
                        (fVar15 - local_70) + *(float *)(iVar4 + 0x10));
    break;
  case 3:
    local_58 = (fVar12 - fVar19) + *(float *)(iVar4 + 0x18);
    local_54 = *(float *)(iVar4 + 0x1c) - (extraout_s1_00 - fVar17);
    local_60 = CONCAT44((extraout_s1_06 - local_6c) + *(float *)(iVar4 + 0x14),
                        (fVar15 - local_70) + *(float *)(iVar4 + 0x10));
    break;
  case 4:
    local_60 = *(undefined8 *)(iVar4 + 0x10);
    local_58 = (fVar12 - fVar19) + *(float *)(iVar4 + 0x18);
    local_54 = *(float *)(iVar4 + 0x1c) + 0.0;
    break;
  case 5:
    local_60 = *(undefined8 *)(iVar4 + 0x10);
    local_58 = (fVar12 - fVar19) + (float)*(undefined8 *)(iVar4 + 0x18);
    local_54 = (extraout_s1_00 - fVar17) + (float)((ulonglong)*(undefined8 *)(iVar4 + 0x18) >> 0x20)
    ;
    break;
  case 6:
    local_60 = *(undefined8 *)(iVar4 + 0x10);
    local_58 = *(float *)(iVar4 + 0x18) + 0.0;
    local_54 = (extraout_s1_00 - fVar17) + *(float *)(iVar4 + 0x1c);
    break;
  case 7:
    fVar21 = (extraout_s1_04 - fVar16) + (float)((ulonglong)*(undefined8 *)(iVar4 + 0x10) >> 0x20);
    local_58 = *(float *)(iVar4 + 0x18) - (fVar12 - fVar19);
    local_54 = (extraout_s1_00 - fVar17) + *(float *)(iVar4 + 0x1c);
    fVar20 = (fVar14 - fVar18) + (float)*(undefined8 *)(iVar4 + 0x10);
LAB_4197fdae:
    local_60 = CONCAT44(fVar21,fVar20);
    break;
  case 8:
    local_58 = *(float *)(iVar4 + 0x18);
    local_54 = *(float *)(iVar4 + 0x1c);
    local_60 = CONCAT44((extraout_s1_02 - fVar21) + *(float *)(iVar4 + 0x14),
                        (fVar13 - fVar20) + *(float *)(iVar4 + 0x10));
    break;
  default:
    if (*(int *)(iVar4 + 8) == 0) {
      return;
    }
  }
  local_88 = 0xbf800000;
  local_84 = 0xbf800000;
  local_80 = (float)QGraphicsLayoutItem::effectiveSizeHint(this_00 + 0x10,0,&local_88);
  local_78 = -1.0;
  local_74 = -1.0;
  local_7c = extraout_s1_07;
  fVar16 = (float)QGraphicsLayoutItem::effectiveSizeHint(this_00 + 0x10,2,(QPointF *)&local_78);
  fVar21 = local_54;
  fVar18 = local_58;
  fVar20 = local_58;
  if (fVar16 < local_58) {
    fVar20 = fVar16;
  }
  if (-1 < (int)(in_fpscr & 0xfffffff | (uint)(local_80 < fVar20) << 0x1f |
                 (uint)(local_80 == fVar20) << 0x1e | (uint)(fVar20 <= local_80) << 0x1d)) {
    fVar20 = local_80;
  }
  fVar19 = local_54;
  if (extraout_s1_08 < local_54) {
    fVar19 = extraout_s1_08;
  }
  uVar11 = in_fpscr & 0xfffffff | (uint)(local_7c < fVar19) << 0x1f |
           (uint)(local_7c == fVar19) << 0x1e | (uint)(fVar19 <= local_7c) << 0x1d;
  if (-1 < (int)uVar11) {
    fVar19 = local_7c;
  }
  local_70 = fVar16;
  if (this_00 == (QGraphicsWidget *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0x419802ee);
    (*pcVar2)();
  }
  iVar5 = FUN_41963abc(*(undefined4 *)(this_00 + 0x14));
  iVar6 = FUN_41963b1c(*(undefined4 *)(this_00 + 0x14));
  fVar17 = (float)QGraphicsWidget::size(this_00);
  local_68 = fVar17;
  local_68 = (float)QGraphicsWidget::size(this_00);
  if (iVar5 == 0) {
    if (iVar6 != 0) {
      uVar1 = uVar11 & 0xfffffff;
      uVar11 = uVar1 | (uint)(fVar18 == fVar17) << 0x1e;
      if (((byte)(uVar11 >> 0x1e) == 0) ||
         (uVar11 = uVar1 | (uint)(fVar21 == extraout_s1_09) << 0x1e, (byte)(uVar11 >> 0x1e) == 0)) {
        fVar17 = fVar19;
        fVar21 = fVar18;
        goto LAB_419801de;
      }
    }
  }
  else {
    uVar1 = uVar11 & 0xfffffff;
    uVar11 = uVar1 | (uint)(fVar18 == fVar17) << 0x1e;
    fVar17 = fVar20;
    fVar16 = extraout_s1_08;
    if (((byte)(uVar11 >> 0x1e) == 0) ||
       (uVar11 = uVar1 | (uint)(fVar21 == extraout_s1_09) << 0x1e, (byte)(uVar11 >> 0x1e) == 0)) {
LAB_419801de:
      fVar18 = (float)FUN_4197f52c(fVar17,extraout_s1_09,fVar16,this_00,iVar5);
      uVar1 = uVar11 & 0xfffffff | (uint)(fVar18 < fVar21) << 0x1f |
              (uint)(fVar18 == fVar21) << 0x1e;
      uVar11 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar21)) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
        fVar16 = (float)QGraphicsWidget::size(this_00);
        local_68 = fVar16;
        FUN_4197f52c(fVar16,extraout_s1_10,extraout_s1_10,this_00,1);
        fVar18 = fVar16;
        fVar21 = extraout_s1_10;
        do {
          fVar17 = fVar18 - fVar20;
          uVar11 = uVar11 & 0xfffffff | (uint)(fVar17 < 0.1) << 0x1f | (uint)(fVar17 == 0.1) << 0x1e
                   | (uint)(0.1 <= fVar17) << 0x1d;
          if ((int)uVar11 < 0) {
            fVar20 = fVar18;
          }
          if ((int)uVar11 < 0) {
            fVar19 = fVar21;
          }
          fVar17 = fVar20 + (fVar18 - fVar20) * 0.5;
          fVar12 = fVar19 + (fVar21 - fVar19) * 0.5;
          fVar13 = (float)FUN_4197f52c(fVar17,extraout_s1_10,fVar21,this_00,1);
          if (!NAN(fVar12) && !NAN(fVar13)) {
            fVar18 = fVar17;
            fVar21 = fVar12;
          }
          uVar11 = uVar11 & 0xfffffff | (uint)(fVar20 == fVar18) << 0x1e;
        } while ((byte)(uVar11 >> 0x1e) == 0);
        fVar19 = (float)FUN_4197f52c(fVar17,extraout_s1_10,fVar21,this_00,1);
        uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 < fVar21) << 0x1f |
                 (uint)(fVar19 == fVar21) << 0x1e | (uint)(fVar21 <= fVar19) << 0x1d;
        fVar20 = fVar17;
        if (-1 < (int)uVar11) {
          fVar20 = (float)FUN_4197f52c(fVar21,extraout_s1_10,fVar16,this_00,0);
          fVar19 = fVar21;
        }
      }
    }
  }
  switch(iVar10) {
  case 0:
    fVar18 = *(float *)(iVar4 + 0x18);
    fVar21 = *(float *)(iVar4 + 0x10);
    uVar7 = FUN_4187385a(fVar20);
    local_54 = *(float *)(iVar4 + 0x1c);
    local_58 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    local_60 = CONCAT44(*(undefined4 *)(iVar4 + 0x14),(fVar21 + fVar18) - local_58);
    break;
  case 1:
    fVar18 = *(float *)(iVar4 + 0x18);
    fVar16 = *(float *)(iVar4 + 0x10);
    uVar7 = FUN_4187385a(fVar20);
    fVar20 = *(float *)(iVar4 + 0x1c);
    fVar21 = *(float *)(iVar4 + 0x14);
    uVar8 = FUN_4187385a(fVar19);
    local_58 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    local_54 = (float)VectorSignedToFloat(uVar8,(byte)(uVar11 >> 0x16) & 3);
    local_60 = CONCAT44((fVar21 + fVar20) - local_54,(fVar16 + fVar18) - local_58);
    break;
  case 2:
    fVar20 = *(float *)(iVar4 + 0x1c);
    fVar18 = *(float *)(iVar4 + 0x14);
    uVar7 = FUN_4187385a(fVar19);
    local_58 = *(float *)(iVar4 + 0x18);
    local_54 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    local_60 = CONCAT44((fVar18 + fVar20) - local_54,*(undefined4 *)(iVar4 + 0x10));
    break;
  case 3:
    uVar7 = FUN_4187385a(fVar19);
    fVar18 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    fVar18 = ((local_60._4_4_ + local_54) - fVar18) - local_60._4_4_;
    local_54 = local_54 - fVar18;
    local_60 = CONCAT44(local_60._4_4_ + fVar18,(undefined4)local_60);
  case 4:
    uVar7 = FUN_4187385a(fVar20);
    local_58 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    break;
  case 5:
    uVar7 = FUN_4187385a(fVar20);
    local_58 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
  case 6:
    uVar8 = FUN_4187385a(fVar19);
    goto LAB_4198015c;
  case 7:
    fVar18 = *(float *)(iVar4 + 0x18);
    fVar21 = *(float *)(iVar4 + 0x10);
    uVar7 = FUN_4187385a(fVar20);
    uVar9 = *(undefined4 *)(iVar4 + 0x14);
    uVar8 = FUN_4187385a(fVar19);
    local_58 = (float)VectorSignedToFloat(uVar7,(byte)(uVar11 >> 0x16) & 3);
    local_60 = CONCAT44(uVar9,(fVar21 + fVar18) - local_58);
LAB_4198015c:
    local_54 = (float)VectorSignedToFloat(uVar8,(byte)(uVar11 >> 0x16) & 3);
  }
  (**(code **)(*(int *)this_00 + 0x30))(this_00,&local_60);
  return;
}
