// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，操作全局量 LAB_000ffb80、LAB_000ffb5c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000fee00
// 地址：0xfee00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fee00(int param_1,int *param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar7;
  int *piVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 local_48;
  uint local_38;
  int iStack_34;

  if (param_4 < 1) {
switchD_000fee32_default:
    if (param_4 < param_3) {
      iVar16 = param_4;
      piVar5 = param_2 + param_4;
      do {
        uVar9 = (param_2 + param_4)[param_4 * -2 + iVar16];
        switch(param_4) {
        case 9:
          lVar1 = 0;
          uVar12 = 0;
          iVar11 = 0;
          goto LAB_000ffb80;
        case 10:
          lVar1 = 0;
          uVar10 = 0;
          iVar11 = 0;
          uVar8 = uVar9;
          goto LAB_000ffb5c;
        case 0xb:
          lVar1 = 0;
          iVar11 = 0;
          uVar12 = 0;
          goto LAB_000ffb38;
        case 0xc:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ffb0c;
        case 0xd:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ffae0;
        case 0xe:
          lVar1 = 0;
          uVar10 = 0;
          iVar11 = 0;
          uVar8 = uVar9;
          goto LAB_000ffab6;
        case 0xf:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ffa8a;
        case 0x10:
          lVar1 = 0;
          local_38 = 0;
          iStack_34 = 0;
          local_48 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
          iVar15 = (int)(local_48 >> 0x20);
          iVar11 = (int)local_48;
          goto LAB_000ffa5a;
        case 0x11:
          lVar1 = 0;
          uVar10 = 0;
          iVar11 = 0;
          goto LAB_000ffa24;
        case 0x12:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff9f8;
        case 0x13:
          lVar1 = 0;
          local_38 = 0;
          iStack_34 = 0;
          local_48 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
          iVar15 = (int)(local_48 >> 0x20);
          iVar11 = (int)local_48;
          goto LAB_000ff9c8;
        case 0x14:
          lVar1 = 0;
          uVar10 = 0;
          iVar11 = 0;
          goto LAB_000ff992;
        case 0x15:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ff966;
        case 0x16:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff93a;
        case 0x17:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ff90e;
        case 0x18:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff8e2;
        case 0x19:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ff8b6;
        case 0x1a:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff88a;
        case 0x1b:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ff85e;
        case 0x1c:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff832;
        case 0x1d:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          goto LAB_000ff806;
        case 0x1e:
          lVar1 = 0;
          local_48._0_4_ = 0;
          local_48._4_4_ = 0;
          uVar8 = uVar9;
          goto LAB_000ff7da;
        case 0x1f:
          lVar1 = 0;
          local_48 = 0;
          break;
        case 0x20:
          local_48 = (longlong)param_5[0x1f] * (longlong)(int)uVar9;
          lVar1 = (longlong)param_5[0x1f] * (longlong)piVar5[-0x1f];
          uVar9 = piVar5[-0x1f];
          break;
        default:
          uVar9 = 0;
          *(int *)(param_1 + iVar16 * 4) = *piVar5;
          iVar11 = piVar5[1];
          goto LAB_000ffeb2;
        }
        uVar10 = param_5[0x1e];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x1e] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0x1e];
LAB_000ff7da:
        uVar12 = param_5[0x1d];
        uVar9 = piVar5[-0x1d];
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar12 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar10);
        local_48._0_4_ = (uint)local_48 + uVar10;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar12 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar8 >> 0x1f) + (uint)bVar17;
LAB_000ff806:
        uVar10 = param_5[0x1c];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x1c] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0x1c];
LAB_000ff832:
        uVar12 = param_5[0x1b];
        uVar9 = piVar5[-0x1b];
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar12 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar10);
        local_48._0_4_ = (uint)local_48 + uVar10;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar12 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar8 >> 0x1f) + (uint)bVar17;
LAB_000ff85e:
        uVar10 = param_5[0x1a];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x1a] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0x1a];
LAB_000ff88a:
        uVar12 = param_5[0x19];
        uVar9 = piVar5[-0x19];
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar12 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar10);
        local_48._0_4_ = (uint)local_48 + uVar10;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar12 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar8 >> 0x1f) + (uint)bVar17;
LAB_000ff8b6:
        uVar10 = param_5[0x18];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x18] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0x18];
LAB_000ff8e2:
        uVar12 = param_5[0x17];
        uVar9 = piVar5[-0x17];
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar12 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar10);
        local_48._0_4_ = (uint)local_48 + uVar10;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar12 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar8 >> 0x1f) + (uint)bVar17;
LAB_000ff90e:
        uVar10 = param_5[0x16];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x16] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0x16];
LAB_000ff93a:
        uVar12 = param_5[0x15];
        uVar9 = piVar5[-0x15];
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar12 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar10);
        local_48._0_4_ = (uint)local_48 + uVar10;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar12 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar8 >> 0x1f) + (uint)bVar17;
LAB_000ff966:
        uVar12 = param_5[0x14];
        uVar8 = (uint)((ulonglong)uVar12 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0x14] * (longlong)(int)uVar12 + lVar1;
        uVar10 = (uint)local_48 + uVar8;
        iVar11 = local_48._4_4_ +
                 (int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20) +
                 uVar9 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar9 >> 0x1f) +
                 (uint)CARRY4((uint)local_48,uVar8);
        uVar9 = piVar5[-0x14];
LAB_000ff992:
        uVar12 = param_5[0x13];
        iVar15 = piVar5[-0x13];
        local_48 = VectorShiftRight(CONCAT44(iVar15,iVar15),0x20);
        uVar8 = (uint)((ulonglong)uVar12 * (ulonglong)uVar9);
        lVar1 = (longlong)iVar15 * (longlong)(int)uVar12 + lVar1;
        local_38 = uVar8 + uVar10;
        iStack_34 = (int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20) +
                    uVar9 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar9 >> 0x1f) +
                    iVar11 + (uint)CARRY4(uVar8,uVar10);
        iVar15 = (int)(local_48 >> 0x20);
        iVar11 = (int)local_48;
LAB_000ff9c8:
        uVar8 = param_5[0x12];
        lVar1 = (longlong)piVar5[-0x12] * (longlong)(int)uVar8 + lVar1;
        lVar2 = (ulonglong)uVar8 * (local_48 & 0xffffffff);
        uVar9 = (uint)lVar2;
        local_48._0_4_ = local_38 + uVar9;
        local_48._4_4_ =
             iStack_34 +
             (int)((ulonglong)lVar2 >> 0x20) + iVar11 * ((int)uVar8 >> 0x1f) + uVar8 * iVar15 +
             (uint)CARRY4(local_38,uVar9);
        uVar8 = piVar5[-0x12];
LAB_000ff9f8:
        uVar13 = param_5[0x11];
        uVar9 = piVar5[-0x11];
        uVar12 = (uint)((ulonglong)uVar13 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar13 + lVar1;
        uVar10 = (uint)local_48 + uVar12;
        iVar11 = local_48._4_4_ +
                 (int)((ulonglong)uVar13 * (ulonglong)uVar8 >> 0x20) +
                 uVar8 * ((int)uVar13 >> 0x1f) + uVar13 * ((int)uVar8 >> 0x1f) +
                 (uint)CARRY4((uint)local_48,uVar12);
LAB_000ffa24:
        uVar12 = param_5[0x10];
        iVar15 = piVar5[-0x10];
        local_48 = VectorShiftRight(CONCAT44(iVar15,iVar15),0x20);
        uVar8 = (uint)((ulonglong)uVar12 * (ulonglong)uVar9);
        lVar1 = (longlong)iVar15 * (longlong)(int)uVar12 + lVar1;
        local_38 = uVar8 + uVar10;
        iStack_34 = (int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20) +
                    uVar9 * ((int)uVar12 >> 0x1f) + uVar12 * ((int)uVar9 >> 0x1f) +
                    iVar11 + (uint)CARRY4(uVar8,uVar10);
        iVar15 = (int)(local_48 >> 0x20);
        iVar11 = (int)local_48;
LAB_000ffa5a:
        uVar10 = param_5[0xf];
        uVar9 = piVar5[-0xf];
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar10 + lVar1;
        lVar2 = (ulonglong)uVar10 * (local_48 & 0xffffffff);
        uVar8 = (uint)lVar2;
        local_48._0_4_ = local_38 + uVar8;
        local_48._4_4_ =
             iStack_34 +
             (int)((ulonglong)lVar2 >> 0x20) + iVar11 * ((int)uVar10 >> 0x1f) + uVar10 * iVar15 +
             (uint)CARRY4(local_38,uVar8);
LAB_000ffa8a:
        uVar8 = param_5[0xe];
        uVar12 = (uint)((ulonglong)uVar8 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0xe] * (longlong)(int)uVar8 + lVar1;
        uVar10 = (uint)local_48 + uVar12;
        iVar11 = local_48._4_4_ +
                 (int)((ulonglong)uVar8 * (ulonglong)uVar9 >> 0x20) +
                 uVar9 * ((int)uVar8 >> 0x1f) + uVar8 * ((int)uVar9 >> 0x1f) +
                 (uint)CARRY4((uint)local_48,uVar12);
        uVar8 = piVar5[-0xe];
LAB_000ffab6:
        uVar13 = param_5[0xd];
        uVar9 = piVar5[-0xd];
        uVar12 = (uint)((ulonglong)uVar13 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar13 + lVar1;
        local_48._0_4_ = uVar12 + uVar10;
        local_48._4_4_ =
             (int)((ulonglong)uVar13 * (ulonglong)uVar8 >> 0x20) +
             uVar8 * ((int)uVar13 >> 0x1f) + uVar13 * ((int)uVar8 >> 0x1f) +
             iVar11 + (uint)CARRY4(uVar12,uVar10);
LAB_000ffae0:
        uVar10 = param_5[0xc];
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-0xc] * (longlong)(int)uVar10 + lVar1;
        bVar17 = CARRY4((uint)local_48,uVar8);
        local_48._0_4_ = (uint)local_48 + uVar8;
        local_48._4_4_ =
             local_48._4_4_ +
             (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
             uVar9 * ((int)uVar10 >> 0x1f) + uVar10 * ((int)uVar9 >> 0x1f) + (uint)bVar17;
        uVar8 = piVar5[-0xc];
LAB_000ffb0c:
        uVar13 = param_5[0xb];
        uVar9 = piVar5[-0xb];
        uVar10 = (uint)((ulonglong)uVar13 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar13 + lVar1;
        uVar12 = (uint)local_48 + uVar10;
        iVar11 = local_48._4_4_ +
                 (int)((ulonglong)uVar13 * (ulonglong)uVar8 >> 0x20) +
                 uVar8 * ((int)uVar13 >> 0x1f) + uVar13 * ((int)uVar8 >> 0x1f) +
                 (uint)CARRY4((uint)local_48,uVar10);
LAB_000ffb38:
        uVar13 = param_5[10];
        uVar8 = (uint)((ulonglong)uVar13 * (ulonglong)uVar9);
        lVar1 = (longlong)piVar5[-10] * (longlong)(int)uVar13 + lVar1;
        uVar10 = uVar8 + uVar12;
        iVar11 = (int)((ulonglong)uVar13 * (ulonglong)uVar9 >> 0x20) +
                 uVar9 * ((int)uVar13 >> 0x1f) + uVar13 * ((int)uVar9 >> 0x1f) + iVar11 +
                 (uint)CARRY4(uVar8,uVar12);
        uVar8 = piVar5[-10];
LAB_000ffb5c:
        uVar14 = param_5[9];
        uVar9 = piVar5[-9];
        uVar13 = (uint)((ulonglong)uVar14 * (ulonglong)uVar8);
        lVar1 = (longlong)(int)uVar9 * (longlong)(int)uVar14 + lVar1;
        uVar12 = uVar10 + uVar13;
        iVar11 = iVar11 + (int)((ulonglong)uVar14 * (ulonglong)uVar8 >> 0x20) +
                          uVar8 * ((int)uVar14 >> 0x1f) + uVar14 * ((int)uVar8 >> 0x1f) +
                 (uint)CARRY4(uVar10,uVar13);
LAB_000ffb80:
        uVar10 = param_5[8];
        uVar18 = VectorShiftRight(CONCAT44(uVar10,uVar10),0x20);
        local_48._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
        uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar9);
        uVar3 = (longlong)piVar5[-8] * (longlong)(int)uVar10 + lVar1;
        uVar4 = (longlong)param_5[7] * (longlong)piVar5[-8] +
                CONCAT44((int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
                         uVar9 * local_48._4_4_ + uVar10 * ((int)uVar9 >> 0x1f) + iVar11 +
                         (uint)CARRY4(uVar8,uVar12),uVar8 + uVar12);
        uVar3 = (longlong)piVar5[-7] * (longlong)param_5[7] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        uVar4 = (longlong)param_5[6] * (longlong)piVar5[-7] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        uVar3 = (longlong)piVar5[-6] * (longlong)param_5[6] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        uVar4 = (longlong)param_5[5] * (longlong)piVar5[-6] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        uVar3 = (longlong)piVar5[-5] * (longlong)param_5[5] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        uVar4 = (longlong)param_5[4] * (longlong)piVar5[-5] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        uVar3 = (longlong)piVar5[-4] * (longlong)param_5[4] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        uVar4 = (longlong)param_5[2] * (longlong)piVar5[-3] +
                (longlong)param_5[3] * (longlong)piVar5[-4] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        uVar4 = (longlong)param_5[1] * (longlong)piVar5[-2] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        uVar3 = (longlong)piVar5[-2] * (longlong)param_5[2] +
                (longlong)piVar5[-3] * (longlong)param_5[3] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        lVar1 = (longlong)*param_5 * (longlong)piVar5[-1] +
                ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
        iVar11 = (int)((ulonglong)lVar1 >> 0x20);
        uVar3 = (longlong)piVar5[-1] * (longlong)param_5[1] +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        lVar2 = (longlong)*piVar5 * (longlong)*param_5 +
                ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
        iVar15 = (int)((ulonglong)lVar2 >> 0x20);
        uVar9 = param_6 - 0x20;
        bVar17 = -1 < (int)uVar9;
        uVar8 = (uint)lVar1 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
        if (bVar17) {
          uVar9 = iVar11 >> (uVar9 & 0xff);
        }
        iVar11 = iVar11 >> (param_6 & 0xff);
        if (bVar17) {
          uVar8 = uVar8 | uVar9;
        }
        uVar10 = param_6 - 0x20;
        bVar17 = -1 < (int)uVar10;
        if (bVar17) {
          uVar10 = iVar15 >> (uVar10 & 0xff);
        }
        uVar9 = (uint)lVar2 >> (param_6 & 0xff) | iVar15 << (0x20 - param_6 & 0xff);
        if (bVar17) {
          uVar9 = uVar9 | uVar10;
        }
        iVar15 = iVar15 >> (param_6 & 0xff);
        bVar17 = iVar11 + (uint)(0x7fffffff < uVar8) != 0;
        uVar10 = 0;
        if (bVar17) {
          uVar10 = 0x7fffffff;
        }
        if (bVar17) {
          uVar8 = uVar10 ^ iVar11 >> 0x1f;
        }
        *(uint *)(param_1 + iVar16 * 4) = *piVar5 - uVar8;
        iVar11 = piVar5[1];
        if (iVar15 + (uint)(0x7fffffff < uVar9) == 0) {
LAB_000ffeb2:
          piVar5 = piVar5 + 2;
          *(uint *)(param_1 + 4 + iVar16 * 4) = iVar11 - uVar9;
          iVar16 = iVar16 + 2;
          if (param_3 <= iVar16) {
            return;
          }
        }
        else {
          piVar5 = piVar5 + 2;
          *(uint *)(param_1 + 4 + iVar16 * 4) = iVar11 - (iVar15 >> 0x1f ^ 0x7fffffffU);
          iVar16 = iVar16 + 2;
          if (param_3 <= iVar16) {
            return;
          }
        }
      } while( true );
    }
  }
  else {
    piVar5 = (int *)(param_1 + -4);
    piVar6 = param_2;
    do {
      piVar7 = piVar6 + 1;
      piVar5 = piVar5 + 1;
      *piVar5 = *piVar6;
      piVar6 = piVar7;
    } while (param_2 + param_4 != piVar7);
    switch(param_4) {
    case 1:
      if (1 < param_3) {
        do {
          while( true ) {
            lVar1 = (longlong)*param_5 * (longlong)param_2[param_4 + -1];
            iVar11 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)*param_5 * (longlong)param_2[param_4];
            iVar16 = (int)((ulonglong)lVar2 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar11 >> (param_6 - 0x20 & 0xff);
            }
            iVar11 = iVar11 >> (param_6 & 0xff);
            bVar17 = iVar11 + (uint)(0x7fffffff < uVar9) != 0;
            uVar8 = 0;
            if (bVar17) {
              uVar8 = 0x7fffffff;
            }
            if (bVar17) {
              uVar9 = uVar8 ^ iVar11 >> 0x1f;
            }
            uVar10 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar10;
            uVar8 = (uint)lVar2 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (bVar17) {
              uVar10 = iVar16 >> (uVar10 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar10;
            }
            *(uint *)(param_1 + param_4 * 4) = param_2[param_4] - uVar9;
            if (iVar16 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 4 + param_4 * 4) =
                 param_2[param_4 + 1] - (iVar16 >> 0x1f ^ 0x7fffffffU);
            param_4 = param_4 + 2;
            if (param_3 <= param_4) {
              return;
            }
          }
          *(uint *)(param_1 + 4 + param_4 * 4) = param_2[param_4 + 1] - uVar8;
          param_4 = param_4 + 2;
        } while (param_4 < param_3);
      }
      break;
    case 2:
      if (2 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)*param_5;
            lVar1 = (longlong)*piVar5 * (longlong)param_5[1] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            lVar1 = (longlong)piVar5[1] * (longlong)param_5[1] +
                    (longlong)*param_5 * (longlong)*piVar6;
            iVar11 = (int)((ulonglong)lVar1 >> 0x20);
            if (iVar16 + (uint)(0x7fffffff < uVar9) != 0) {
              uVar9 = iVar16 >> 0x1f ^ 0x7fffffff;
            }
            *(uint *)(param_1 + 8) = *piVar6 - uVar9;
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar11 >> (param_6 - 0x20 & 0xff);
            }
            iVar11 = iVar11 >> (param_6 & 0xff);
            if (iVar11 + (uint)(0x7fffffff < uVar9) == 0) break;
            *(uint *)(param_1 + 0xc) = piVar5[3] - (iVar11 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 3U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0xc) = piVar5[3] - uVar9;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 3U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 3:
      if (3 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[1];
            uVar3 = (longlong)*piVar5 * (longlong)param_5[2] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            lVar1 = (longlong)*param_5 * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            if (iVar16 + (uint)(0x7fffffff < uVar9) != 0) {
              uVar9 = iVar16 >> 0x1f ^ 0x7fffffff;
            }
            lVar1 = (longlong)piVar5[3] * (longlong)*param_5 +
                    (longlong)piVar5[1] * (longlong)param_5[2] +
                    (longlong)param_5[1] * (longlong)piVar5[2];
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            uVar10 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar10;
            uVar8 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (bVar17) {
              uVar10 = iVar16 >> (uVar10 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar10;
            }
            *(uint *)(param_1 + 0xc) = piVar5[3] - uVar9;
            if (iVar16 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 0x10) = piVar5[4] - (iVar16 >> 0x1f ^ 0x7fffffffU);
            param_1 = param_1 + 8;
            piVar5 = piVar6;
            if (piVar6 == param_2 + (param_3 - 4U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x10) = piVar5[4] - uVar8;
          param_1 = param_1 + 8;
          piVar5 = piVar6;
        } while (param_2 + (param_3 - 4U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 4:
      if (4 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[2];
            uVar3 = (longlong)*piVar5 * (longlong)param_5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[1] * (longlong)param_5[3] +
                    (longlong)param_5[2] * (longlong)*piVar6;
            uVar3 = (longlong)param_5[1] * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[3] * (longlong)param_5[1] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar9 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar9;
            lVar1 = (longlong)*param_5 * (longlong)piVar5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar11 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)piVar5[4] * (longlong)*param_5 +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar2 >> 0x20);
            if (bVar17) {
              uVar9 = iVar11 >> (uVar9 & 0xff);
            }
            uVar8 = (uint)lVar1 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar9;
            }
            iVar11 = iVar11 >> (param_6 & 0xff);
            bVar17 = iVar11 + (uint)(0x7fffffff < uVar8) != 0;
            iVar15 = 0;
            if (bVar17) {
              iVar15 = iVar11;
            }
            if (bVar17) {
              uVar8 = iVar15 >> 0x1f ^ 0x7fffffff;
            }
            uVar9 = (uint)lVar2 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            *(uint *)(param_1 + 0x10) = piVar5[4] - uVar8;
            if (iVar16 + (uint)(0x7fffffff < uVar9) == 0) break;
            *(uint *)(param_1 + 0x14) = piVar5[5] - (iVar16 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 5U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x14) = piVar5[5] - uVar9;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 5U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 5:
      if (5 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[3];
            uVar3 = (longlong)*piVar5 * (longlong)param_5[4] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[1] * (longlong)param_5[4] +
                    (longlong)param_5[3] * (longlong)*piVar6;
            uVar3 = (longlong)param_5[2] * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[3] * (longlong)param_5[2] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[1] * (longlong)piVar5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[4] * (longlong)param_5[1] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            lVar1 = (longlong)*param_5 * (longlong)piVar5[4] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar11 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)piVar5[5] * (longlong)*param_5 +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar2 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar11 >> (param_6 - 0x20 & 0xff);
            }
            iVar11 = iVar11 >> (param_6 & 0xff);
            if (iVar11 + (uint)(0x7fffffff < uVar9) != 0) {
              uVar9 = iVar11 >> 0x1f ^ 0x7fffffff;
            }
            uVar8 = (uint)lVar2 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar8 = uVar8 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            iVar16 = iVar16 >> (param_6 & 0xff);
            *(uint *)(param_1 + 0x14) = piVar5[5] - uVar9;
            if (iVar16 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 0x18) = piVar5[6] - (iVar16 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 6U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x18) = piVar5[6] - uVar8;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 6U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 6:
      if (6 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[4];
            uVar4 = (longlong)param_5[4] * (longlong)*piVar6;
            uVar3 = (longlong)*piVar5 * (longlong)param_5[5] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[1] * (longlong)param_5[5] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[3] * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[3] * (longlong)param_5[3] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[2] * (longlong)piVar5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[4] * (longlong)param_5[2] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[1] * (longlong)piVar5[4] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[5] * (longlong)param_5[1] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            lVar1 = (longlong)*param_5 * (longlong)piVar5[5] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)piVar5[6] * (longlong)*param_5 +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            iVar11 = (int)((ulonglong)lVar2 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            uVar10 = iVar16 >> (param_6 & 0xff);
            uVar8 = uVar9 + 0x80000000;
            bVar17 = uVar10 + (0x7fffffff < uVar9) != 0;
            if (bVar17) {
              uVar8 = 0x7fffffff;
              uVar9 = uVar10;
            }
            if (bVar17) {
              uVar9 = uVar8 ^ (int)uVar9 >> 0x1f;
            }
            *(uint *)(param_1 + 0x18) = piVar5[6] - uVar9;
            uVar9 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar9;
            if (bVar17) {
              uVar9 = iVar11 >> (uVar9 & 0xff);
            }
            uVar8 = (uint)lVar2 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            iVar11 = iVar11 >> (param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar9;
            }
            if (iVar11 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 0x1c) = piVar5[7] - (iVar11 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 7U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x1c) = piVar5[7] - uVar8;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 7U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 7:
      if (7 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[5];
            uVar4 = (longlong)param_5[5] * (longlong)*piVar6;
            uVar3 = (longlong)*piVar5 * (longlong)param_5[6] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[1] * (longlong)param_5[6] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[4] * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[3] * (longlong)param_5[4] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[3] * (longlong)piVar5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[4] * (longlong)param_5[3] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[2] * (longlong)piVar5[4] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[5] * (longlong)param_5[2] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[1] * (longlong)piVar5[5] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[6] * (longlong)param_5[1] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            lVar1 = (longlong)*param_5 * (longlong)piVar5[6] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)piVar5[7] * (longlong)*param_5 +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            iVar11 = (int)((ulonglong)lVar2 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            uVar10 = iVar16 >> (param_6 & 0xff);
            bVar17 = uVar10 + (0x7fffffff < uVar9) != 0;
            uVar8 = 0;
            if (bVar17) {
              uVar8 = 0x7fffffff;
              uVar9 = uVar10;
            }
            if (bVar17) {
              uVar9 = uVar8 ^ (int)uVar9 >> 0x1f;
            }
            *(uint *)(param_1 + 0x1c) = piVar5[7] - uVar9;
            uVar9 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar9;
            if (bVar17) {
              uVar9 = iVar11 >> (uVar9 & 0xff);
            }
            uVar8 = (uint)lVar2 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            iVar11 = iVar11 >> (param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar9;
            }
            if (iVar11 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 0x20) = piVar5[8] - (iVar11 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 8U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x20) = piVar5[8] - uVar8;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 8U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    case 8:
      if (8 < param_3) {
        piVar5 = param_2;
        do {
          while( true ) {
            piVar6 = piVar5 + 2;
            uVar3 = (longlong)piVar5[1] * (longlong)param_5[6];
            uVar4 = (longlong)param_5[6] * (longlong)*piVar6;
            uVar3 = (longlong)*piVar5 * (longlong)param_5[7] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[1] * (longlong)param_5[7] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[5] * (longlong)*piVar6 +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[3] * (longlong)param_5[5] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[4] * (longlong)piVar5[3] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[4] * (longlong)param_5[4] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[3] * (longlong)piVar5[4] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[5] * (longlong)param_5[3] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[2] * (longlong)piVar5[5] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[6] * (longlong)param_5[2] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            uVar3 = (longlong)param_5[1] * (longlong)piVar5[6] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            uVar4 = (longlong)piVar5[7] * (longlong)param_5[1] +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            lVar1 = (longlong)*param_5 * (longlong)piVar5[7] +
                    ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
            iVar16 = (int)((ulonglong)lVar1 >> 0x20);
            lVar2 = (longlong)piVar5[8] * (longlong)*param_5 +
                    ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
            iVar11 = (int)((ulonglong)lVar2 >> 0x20);
            uVar9 = (uint)lVar1 >> (param_6 & 0xff) | iVar16 << (0x20 - param_6 & 0xff);
            if (-1 < (int)(param_6 - 0x20)) {
              uVar9 = uVar9 | iVar16 >> (param_6 - 0x20 & 0xff);
            }
            uVar10 = iVar16 >> (param_6 & 0xff);
            uVar8 = uVar9 + 0x80000000;
            bVar17 = uVar10 + (0x7fffffff < uVar9) != 0;
            if (bVar17) {
              uVar8 = 0x7fffffff;
              uVar9 = uVar10;
            }
            if (bVar17) {
              uVar9 = uVar8 ^ (int)uVar9 >> 0x1f;
            }
            *(uint *)(param_1 + 0x20) = piVar5[8] - uVar9;
            uVar9 = param_6 - 0x20;
            bVar17 = -1 < (int)uVar9;
            if (bVar17) {
              uVar9 = iVar11 >> (uVar9 & 0xff);
            }
            uVar8 = (uint)lVar2 >> (param_6 & 0xff) | iVar11 << (0x20 - param_6 & 0xff);
            iVar11 = iVar11 >> (param_6 & 0xff);
            if (bVar17) {
              uVar8 = uVar8 | uVar9;
            }
            if (iVar11 + (uint)(0x7fffffff < uVar8) == 0) break;
            *(uint *)(param_1 + 0x24) = piVar5[9] - (iVar11 >> 0x1f ^ 0x7fffffffU);
            piVar5 = piVar6;
            param_1 = param_1 + 8;
            if (piVar6 == param_2 + (param_3 - 9U & 0xfffffffe) + 2) {
              return;
            }
          }
          *(uint *)(param_1 + 0x24) = piVar5[9] - uVar8;
          piVar5 = piVar6;
          param_1 = param_1 + 8;
        } while (param_2 + (param_3 - 9U & 0xfffffffe) + 2 != piVar6);
      }
      break;
    default:
      goto switchD_000fee32_default;
    }
  }
  return;
}
