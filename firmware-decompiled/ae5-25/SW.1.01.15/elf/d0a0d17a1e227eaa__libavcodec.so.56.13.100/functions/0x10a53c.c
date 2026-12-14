// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、FUN_00077958、VectorShiftRight、SBORROW4、FUN_003e8544，操作全局量 LAB_0010a5ae、DAT_0043f3a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010a53c
// 地址：0x10a53c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a53c(undefined4 *param_1,int param_2,int param_3,short *param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  short sVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  short *psVar20;
  bool bVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_480;
  uint local_474;
  short *local_470;
  int local_460;
  int local_45c;
  int local_454;
  int local_448;
  uint local_444;
  uint local_438;
  uint auStack_420 [13];
  undefined2 uStack_3ea;
  undefined2 local_3e8 [152];
  undefined1 auStack_2b8 [80];
  short local_268;
  undefined1 auStack_266 [574];
  undefined1 auStack_28 [4];

  if (param_5 < -0x97) {
    local_444 = 3;
  }
  else {
    psVar11 = (short *)(param_3 + -2);
    uVar16 = 0;
    psVar6 = (short *)(param_3 + param_5 * 2 + 0x12e);
    psVar20 = psVar11;
    do {
      psVar20 = psVar20 + 1;
      uVar12 = (uint)*psVar20;
      if ((int)uVar12 < 0) {
        uVar12 = -uVar12;
      }
      uVar16 = uVar16 | uVar12 & 0xffff;
    } while (psVar6 != psVar20);
    if (uVar16 == 0) {
      local_444 = 3;
    }
    else {
      local_444 = 0x14 - LZCOUNT(uVar16 | 1);
      if ((int)local_444 < 1) {
        puVar10 = &uStack_3ea;
        do {
          psVar11 = psVar11 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = (short)((int)*psVar11 << (-local_444 & 0xff));
        } while (psVar6 != psVar11);
        goto LAB_0010a5ae;
      }
    }
    puVar10 = &uStack_3ea;
    do {
      psVar11 = psVar11 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (short)((int)*psVar11 >> (local_444 & 0xff));
    } while (psVar6 != psVar11);
  }
LAB_0010a5ae:
  uVar16 = (*(code *)*param_1)(auStack_2b8,auStack_2b8,param_5);
  if (uVar16 != 0) {
    iVar17 = param_2 + -1;
    iVar18 = 0;
    local_448 = (int)(short)iVar17;
    do {
      iVar7 = (*(code *)*param_1)(auStack_2b8,auStack_2b8 + iVar17 * -2,param_5);
      if (iVar18 < iVar7) {
        local_448 = (int)(short)iVar17;
        iVar18 = iVar7;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != param_2 + 2);
    if (iVar18 != 0) {
      puVar10 = local_3e8 + (0x98 - local_448);
      uVar12 = (*(code *)*param_1)(puVar10,puVar10,param_5);
      iVar17 = 7;
      psVar20 = &local_268;
      do {
        FUN_00077958(psVar20,puVar10,&DAT_0043f3a0,8,iVar17,2,param_5 + 1);
        iVar17 = iVar17 + -1;
        psVar20 = psVar20 + 0x29;
      } while (iVar17 != 0);
      puVar19 = auStack_266;
      puVar15 = auStack_420 + 1;
      uVar14 = uVar12;
      do {
        iVar17 = (*(code *)*param_1)(puVar19,puVar19,param_5 + -1);
        psVar20 = (short *)(puVar19 + -2);
        iVar7 = (int)*psVar20;
        puVar19 = puVar19 + 0x52;
        iVar13 = (int)psVar20[param_5];
        uVar9 = iVar7 * iVar7 + iVar17;
        uVar8 = iVar13 * iVar13 + iVar17;
        puVar15[-1] = uVar9;
        if ((int)uVar9 < (int)uVar8) {
          uVar9 = uVar8;
        }
        *puVar15 = uVar8;
        if ((int)uVar14 < (int)uVar9) {
          uVar14 = uVar9;
        }
        puVar15 = puVar15 + 2;
      } while (auStack_28 != puVar19);
      local_438 = 0x11 - LZCOUNT(uVar14 | 1);
      if (-1 < (int)local_438) {
        uVar14 = 0x11 - LZCOUNT(uVar16 | 1);
        local_45c = 0;
        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
        iVar17 = (int)(short)((int)uVar12 >> (local_438 & 0xff));
        local_454 = 1;
        local_474 = local_438;
        if ((int)local_438 < (int)uVar14) {
          local_474 = uVar14;
        }
        sVar1 = (short)(iVar18 >> (local_474 & 0xff));
        iVar7 = (int)sVar1 * (int)sVar1;
        local_460 = (int)sVar1;
        iVar18 = 0;
        local_470 = &local_268;
        do {
          iVar13 = iVar18 + 1;
          sVar1 = 0;
          psVar20 = local_470;
          puVar15 = auStack_420 + iVar18 * 2;
          while( true ) {
            iVar18 = (*(code *)*param_1)(psVar20,auStack_2b8,param_5);
            uVar5 = CONCAT22((short)iVar17,(short)iVar17);
            local_480 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x30);
            uVar24 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
            iVar18 = iVar18 >> (local_474 & 0xff);
            uVar2 = (ushort)iVar18 & ~(ushort)(iVar18 >> 0x1f);
            iVar18 = (int)(short)uVar2 * (int)(short)uVar2;
            sVar4 = (short)((int)*puVar15 >> (local_438 & 0xff));
            lVar3 = (longlong)(int)sVar4 * (longlong)iVar7;
            uVar22 = VectorShiftRight(CONCAT44(CONCAT22(sVar4,sVar4),CONCAT22(sVar4,sVar4)),0x30);
            uVar25 = VectorShiftRight(CONCAT44(iVar18,iVar18),0x20);
            if ((int)((uint)lVar3 >> 0xf | (int)((ulonglong)lVar3 >> 0x20) << 0x11) <
                (int)((uint)((longlong)iVar17 * (longlong)iVar18) >> 0xf |
                     (int)((ulonglong)((longlong)iVar17 * (longlong)iVar18) >> 0x20) << 0x11)) {
              local_454 = (int)sVar1;
              iVar7 = iVar18;
              iVar17 = (int)sVar4;
              uVar24 = uVar25;
              local_480 = uVar22;
              local_460 = (int)(short)uVar2;
              local_45c = (int)(short)iVar13;
            }
            if (sVar1 != 0) break;
            sVar1 = 1;
            psVar20 = psVar20 + 1;
            puVar15 = puVar15 + 1;
          }
          local_470 = local_470 + 0x29;
          iVar18 = iVar13;
        } while (iVar13 != 7);
        uVar16 = (int)uVar16 >> (uVar14 & 0xff);
        uVar14 = uVar14 + local_438;
        uVar23 = (uint)uVar24;
        uVar9 = local_474 * 2 + 1;
        lVar3 = (ulonglong)uVar16 * (local_480 & 0xffffffff);
        uVar12 = (uint)lVar3;
        uVar8 = (int)((ulonglong)uVar24 >> 0x20) << (uVar9 & 0xff) |
                uVar23 << (local_474 * 2 - 0x1f & 0xff) | uVar23 >> (0x20 - uVar9 & 0xff);
        bVar21 = uVar23 << (uVar9 & 0xff) < uVar12 << (uVar14 & 0xff);
        uVar16 = (int)((ulonglong)lVar3 >> 0x20) +
                 (uint)local_480 * ((int)uVar16 >> 0x1f) + uVar16 * local_480._4_4_ <<
                 (uVar14 & 0xff) | uVar12 << (uVar14 - 0x20 & 0xff) |
                 uVar12 >> (0x20 - uVar14 & 0xff);
        if (local_460 != 0 &&
            (int)((uVar8 - uVar16) - (uint)bVar21) < 0 ==
            (SBORROW4(uVar8,uVar16) != SBORROW4(uVar8 - uVar16,(uint)bVar21))) {
          if (local_45c == 0) {
            psVar20 = (short *)(param_3 + ((local_454 - local_448) + 0x97) * 2);
          }
          else {
            FUN_00077958(param_4,local_3e8 + (0x98 - local_448) + local_454,&DAT_0043f3c0,8,
                         8 - local_45c,8,param_5 + 1);
            uVar16 = (*(code *)*param_1)(param_4,auStack_2b8,param_5);
            if ((int)uVar16 < 0) {
              uVar12 = 0;
              uVar16 = 0;
              iVar18 = 0;
            }
            else {
              uVar12 = 0x11 - LZCOUNT(uVar16 | 1);
              uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
              sVar1 = (short)((int)uVar16 >> (uVar12 & 0xff));
              uVar16 = (int)sVar1 * (int)sVar1;
              iVar18 = (int)sVar1;
              lVar3 = (ulonglong)uVar16 * (local_480 & 0xffffffff);
              uVar16 = (uint)lVar3 >> 0xf |
                       ((int)((ulonglong)lVar3 >> 0x20) +
                       (uint)local_480 * ((int)uVar16 >> 0x1f) + uVar16 * local_480._4_4_) * 0x20000
              ;
            }
            uVar9 = (*(code *)*param_1)(param_4,param_4,param_5);
            uVar14 = 0x11 - LZCOUNT(uVar9 | 1);
            uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
            sVar1 = (short)((int)uVar9 >> (uVar14 & 0xff));
            lVar3 = (longlong)(local_460 * local_460) * (longlong)(int)sVar1;
            uVar9 = (uVar12 - local_474) * 2 - (uVar14 - local_438);
            uVar22 = VectorShiftRight(CONCAT44(CONCAT22(sVar1,sVar1),CONCAT22(sVar1,sVar1)),0x30);
            if ((int)uVar9 < 1) {
              uVar16 = (int)uVar16 >> ((uVar14 - local_438) + (uVar12 - local_474) * -2 & 0xff);
            }
            uVar8 = (uint)lVar3 >> 0xf | (int)((ulonglong)lVar3 >> 0x20) << 0x11;
            if (0 < (int)uVar9) {
              uVar8 = (int)uVar8 >> (uVar9 & 0xff);
            }
            psVar20 = param_4;
            if ((int)uVar16 <= (int)uVar8) {
              uVar14 = local_438;
              uVar22 = local_480;
              uVar12 = local_474;
              iVar18 = local_460;
              psVar20 = &local_268 + (local_45c + -1) * 0x29 + local_454;
            }
            local_460 = iVar18;
            local_474 = uVar12;
            local_480 = uVar22;
            local_438 = uVar14;
            if ((int)local_444 < 1) {
              if (0 < param_5) {
                psVar11 = psVar20;
                do {
                  psVar6 = psVar11 + 1;
                  *psVar11 = (short)((int)*psVar11 >> (-local_444 & 0xff));
                  psVar11 = psVar6;
                } while (psVar20 + param_5 != psVar6);
              }
            }
            else if (0 < param_5) {
              psVar11 = psVar20;
              do {
                psVar6 = psVar11 + 1;
                *psVar11 = (short)((int)*psVar11 << (local_444 & 0xff));
                psVar11 = psVar6;
              } while (psVar6 != psVar20 + param_5);
            }
          }
          uVar16 = (uint)(short)local_460;
          uVar14 = (uint)local_480 << (local_438 & 0xff);
          uVar9 = local_480._4_4_ << (local_438 & 0xff) |
                  (uint)local_480 << (local_438 - 0x20 & 0xff) |
                  (uint)local_480 >> (0x20 - local_438 & 0xff);
          uVar12 = ((int)uVar16 >> 0x1f) << (local_474 & 0xff) | uVar16 << (local_474 - 0x20 & 0xff)
                   | uVar16 >> (0x20 - local_474 & 0xff);
          uVar16 = (uVar16 << (local_474 & 0xff)) >> 1 | uVar12 << 0x1f;
          uVar24 = FUN_003e8544(uVar14 << 0xf,uVar9 << 0xf | uVar14 >> 0x11,uVar16 + uVar14,
                                ((int)uVar12 >> 1) + uVar9 + (uint)CARRY4(uVar16,uVar14));
          uVar16 = (uint)uVar24;
          if ((int)((ulonglong)uVar24 >> 0x20) < (int)(uint)(uVar16 < 0x5555)) {
            uVar16 = 0x5555;
          }
          FUN_00078044(param_4,param_3 + 0x130,psVar20,(int)(short)uVar16,
                       (int)(short)(-0x8000 - (short)uVar16),0x4000,0xf,param_5);
          return 1;
        }
      }
    }
  }
  memcpy(param_4,(void *)(param_3 + 0x130),param_5 << 1);
  return 0;
}
