// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv、FUN_0001af80、VectorSignedToFloat、FUN_0001e862、QPainterPath::moveTo，操作全局量 LAB_0001b9fc、LAB_0001b9c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b7c0
// 地址：0x1b7c0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b7c0(int param_1,int param_2,undefined4 *param_3,QPointF *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;

  uVar2 = FT_MulDiv(param_5,0x400,*(undefined2 *)(param_1 + 0x44));
  uVar3 = FT_MulDiv(param_6,0x400,*(undefined2 *)(param_1 + 0x44));
  sVar1 = *(short *)(param_2 + 0x6e);
  puVar7 = *(undefined4 **)(param_2 + 0x70);
  puVar8 = puVar7;
  while( true ) {
    if (puVar7 + sVar1 * 2 <= puVar8) break;
    uVar4 = FUN_0001af80(*puVar8,uVar2);
    *puVar8 = uVar4;
    uVar4 = FUN_0001af80(puVar8[1],uVar3);
    puVar8[1] = uVar4;
    puVar8 = puVar8 + 2;
  }
  iVar11 = 0;
  local_84 = 0;
  local_6c = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = local_6c * 0.015625;
  local_70 = local_70 * 0.015625;
  uVar14 = CONCAT44(local_58._4_4_,(float)local_58);
  do {
    if (*(short *)(param_2 + 0x6c) <= local_84) {
      return;
    }
    iVar9 = (int)*(short *)(*(int *)(param_2 + 0x78) + local_84 * 2);
    iVar5 = *(int *)(param_2 + 0x70);
    local_68 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + iVar11 * 8),
                                          (byte)(in_fpscr >> 0x16) & 3);
    local_64 = (float)VectorSignedToFloat(-*(int *)(iVar5 + iVar11 * 8 + 4),
                                          (byte)(in_fpscr >> 0x16) & 3);
    local_68 = local_68 * 0.015625;
    local_64 = local_64 * 0.015625;
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x74) + iVar11) << 0x1f)) {
      local_58._0_4_ =
           (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + iVar9 * 8),
                                      (byte)(in_fpscr >> 0x16) & 3);
      local_58._4_4_ =
           (float)VectorSignedToFloat(-*(int *)(iVar5 + iVar9 * 8 + 4),(byte)(in_fpscr >> 0x16) & 3)
      ;
      local_58._0_4_ = (float)local_58 * 0.015625;
      local_58._4_4_ = local_58._4_4_ * 0.015625;
      if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x74) + iVar9) << 0x1f) < 0) {
        local_68 = (float)local_58;
        local_64 = local_58._4_4_;
      }
      else {
        local_50 = FUN_0001e862(&local_58,&local_68);
        uVar14 = CONCAT44(local_58._4_4_,(float)local_58);
        local_68 = (float)local_50 * 0.5;
        local_64 = (float)((ulonglong)local_50 >> 0x20) * 0.5;
      }
      iVar11 = iVar11 + -1;
    }
    local_68 = local_68 + local_70;
    local_64 = local_64 + local_6c;
    local_58 = uVar14;
    QPainterPath::moveTo(param_4);
    fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0.0;
    local_38 = 0.0;
    local_50._0_4_ = local_68;
    local_50._4_4_ = local_64;
    iVar5 = 1;
    iVar12 = iVar11;
    fStack_34 = fStack_44;
    uVar14 = local_58;
    while (iVar11 = iVar12 + 1, iVar12 < iVar9) {
      local_58._0_4_ =
           (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_2 + 0x70) + iVar11 * 8),
                                      (byte)(in_fpscr >> 0x16) & 3);
      local_58._4_4_ =
           (float)VectorSignedToFloat(-*(int *)(*(int *)(param_2 + 0x70) + iVar11 * 8 + 4),
                                      (byte)(in_fpscr >> 0x16) & 3);
      local_58._0_4_ = (float)local_58 * 0.015625;
      local_58._4_4_ = local_58._4_4_ * 0.015625;
      uVar13 = FUN_0001e862(&local_70,&local_58);
      uVar14 = CONCAT44(local_58._4_4_,(float)local_58);
      iVar6 = iVar5 + 1;
      *(int *)(&local_50 + iVar5) = (int)uVar13;
      *(int *)((int)&local_50 + (iVar5 * 2 + 1) * 4) = (int)((ulonglong)uVar13 >> 0x20);
      uVar10 = (uint)*(byte *)(*(int *)(param_2 + 0x74) + iVar11);
      if ((uVar10 & 3) == 2) {
        if (3 < iVar6) {
          uVar14 = FUN_0001e862(&local_38,&local_40);
          local_38 = (float)uVar14 * 0.5;
          fStack_34 = (float)((ulonglong)uVar14 >> 0x20) * 0.5;
          goto LAB_0001b9fc;
        }
      }
      else {
        if ((int)(uVar10 << 0x1f) < 0) {
          iVar12 = iVar11;
          if (iVar6 != 2) {
            if (iVar6 == 3) {
              local_38 = local_40;
              fStack_34 = local_3c;
              local_5c = fStack_44 + fStack_44;
              local_60 = local_48 + local_48;
              local_58 = FUN_0001e862(&local_60,&local_38);
              local_3c = (float)((ulonglong)local_58 >> 0x20) / 3.0;
              local_40 = (float)local_58 / 3.0;
              local_5c = fStack_44 + fStack_44;
              local_60 = local_48 + local_48;
              uVar14 = FUN_0001e862(&local_60,&local_50);
              fStack_44 = (float)((ulonglong)uVar14 >> 0x20) / 3.0;
              local_48 = (float)uVar14 / 3.0;
            }
            goto LAB_0001b9fc;
          }
          QPainterPath::lineTo(param_4);
          local_50._0_4_ = local_48;
          local_50._4_4_ = fStack_44;
        }
        else {
          if (iVar6 == 2) goto LAB_0001b9c4;
          local_58 = FUN_0001e862((QPointF *)&local_48,&local_40);
          local_60 = local_48 + local_48;
          local_38 = (float)local_58 * 0.5;
          fStack_34 = (float)((ulonglong)local_58 >> 0x20) * 0.5;
          local_5c = fStack_44 + fStack_44;
          uVar14 = FUN_0001e862(&local_60,&local_38);
          local_3c = (float)((ulonglong)uVar14 >> 0x20) / 3.0;
          local_40 = (float)uVar14 / 3.0;
          local_5c = fStack_44 + fStack_44;
          local_60 = local_48 + local_48;
          local_58 = uVar14;
          uVar14 = FUN_0001e862(&local_60,&local_50);
          fStack_44 = (float)((ulonglong)uVar14 >> 0x20) / 3.0;
          local_48 = (float)uVar14 / 3.0;
LAB_0001b9fc:
          local_58 = uVar14;
          QPainterPath::cubicTo(param_4,(QPointF *)&local_48,(QPointF *)&local_40);
          local_50._0_4_ = local_38;
          local_50._4_4_ = fStack_34;
        }
        iVar6 = 1;
        iVar11 = iVar12;
        uVar14 = local_58;
      }
LAB_0001b9c4:
      iVar5 = iVar6;
      iVar12 = iVar11;
    }
    local_58 = uVar14;
    if (iVar5 == 1) {
      QPainterPath::closeSubpath();
    }
    else {
      local_38 = local_68;
      fStack_34 = local_64;
      if (iVar5 == 2) {
        local_5c = fStack_44 + fStack_44;
        local_60 = local_48 + local_48;
        uVar14 = FUN_0001e862(&local_60,&local_38);
        local_3c = (float)((ulonglong)uVar14 >> 0x20) / 3.0;
        local_40 = (float)uVar14 / 3.0;
        local_5c = fStack_44 + fStack_44;
        local_60 = local_48 + local_48;
        local_58 = uVar14;
        uVar14 = FUN_0001e862(&local_60,&local_50);
        fStack_44 = (float)((ulonglong)uVar14 >> 0x20) / 3.0;
        local_48 = (float)uVar14 / 3.0;
      }
      local_58 = uVar14;
      QPainterPath::cubicTo(param_4,(QPointF *)&local_48,(QPointF *)&local_40);
    }
    local_84 = local_84 + 1;
    uVar14 = local_58;
  } while( true );
}
