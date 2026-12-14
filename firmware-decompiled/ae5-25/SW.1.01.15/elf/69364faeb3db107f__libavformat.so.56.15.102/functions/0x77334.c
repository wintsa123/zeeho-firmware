// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、Theora、avpriv_set_pts_info、FUN_00077afc，使用字符串 "Unknown header type %X "，并访问全局量 LAB_000773a2，根据条件分支处理。
// 名称：FUN_00077334
// 地址：0x77334
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00077334(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint local_2c;

  iVar4 = param_2 * 400;
  iVar14 = **(int **)(param_1 + 0xc);
  iVar13 = iVar14 + iVar4;
  iVar1 = *(int *)(iVar13 + 0xc);
  iVar5 = *(int *)(iVar14 + iVar4);
  iVar16 = iVar5 + iVar1;
  bVar8 = *(byte *)(iVar5 + iVar1);
  if (-1 < (int)((uint)bVar8 << 0x18)) {
    return 0;
  }
  iVar12 = *(int *)(iVar13 + 0x10);
  puVar17 = *(uint **)(iVar13 + 0x188);
  iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar2 = *(int *)(*(int *)(iVar15 + 8) + 100);
  if (puVar17 == (uint *)0x0) {
    puVar17 = (uint *)av_mallocz(0xc);
    if (puVar17 == (uint *)0x0) {
      return -0xc;
    }
    iVar1 = *(int *)(iVar13 + 0xc);
    iVar5 = *(int *)(iVar14 + iVar4);
    *(uint **)(iVar13 + 0x188) = puVar17;
    iVar16 = iVar5 + iVar1;
    bVar8 = *(byte *)(iVar5 + iVar1);
    if (bVar8 == 0x81) goto LAB_000773a2;
LAB_00077380:
    if (bVar8 != 0x82) {
      if (bVar8 != 0x80) {
        av_log(param_1,0x10,"Unknown header type %X\n");
        return -0x41444e49;
      }
      if ((uint)(*(int *)(iVar13 + 0x10) << 3) < 0x7ffffff8) {
        local_2c = *(int *)(iVar13 + 0x10) * 8 + 8;
        uVar10 = local_2c;
        if (0x37 < (int)local_2c) {
          uVar10 = 0x38;
        }
        puVar11 = (uint *)(iVar16 + (uVar10 >> 3));
        uVar18 = uVar10 + 0x18;
        if (local_2c <= uVar10 + 0x18) {
          uVar18 = local_2c;
        }
      }
      else {
        uVar18 = 8;
        iVar16 = 0;
        puVar11 = (uint *)0x1;
        local_2c = 8;
      }
      uVar10 = *puVar11;
      uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8) >> 8;
      puVar17[2] = uVar10;
      if (uVar10 < 0x30100) {
        av_log(param_1,0x10,"Too old or unsupported Theora (%x)\n");
        return -0x26;
      }
      iVar1 = *(int *)(iVar15 + 8);
      uVar6 = *(uint *)(iVar16 + (uVar18 >> 3));
      uVar20 = uVar18 + 0x10;
      if (local_2c <= uVar18 + 0x10) {
        uVar20 = local_2c;
      }
      uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10) >> 0x10) * 0x10;
      *(uint *)(iVar1 + 0x78) = uVar6;
      uVar19 = *(uint *)(iVar16 + (uVar20 >> 3));
      uVar18 = uVar20 + 0x10;
      if (local_2c <= uVar20 + 0x10) {
        uVar18 = local_2c;
      }
      uVar20 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10) >> 0x10) * 0x10;
      *(uint *)(iVar1 + 0x7c) = uVar20;
      if (uVar10 < 0x30400) {
        if (0x301ff < uVar10) goto LAB_000774d6;
      }
      else {
        uVar18 = uVar18 + 100;
        if (local_2c <= uVar18) {
          uVar18 = local_2c;
        }
LAB_000774d6:
        uVar19 = *(uint *)(iVar16 + (uVar18 >> 3));
        uVar10 = uVar18 + 0x18;
        if (local_2c <= uVar18 + 0x18) {
          uVar10 = local_2c;
        }
        uVar18 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18) << (uVar18 & 7);
        uVar19 = uVar10 + 0x18;
        if (local_2c <= uVar10 + 0x18) {
          uVar19 = local_2c;
        }
        uVar3 = uVar18 >> 8;
        if (uVar18 >> 8 <= uVar6) {
          uVar18 = *(uint *)(iVar16 + (uVar10 >> 3));
          uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                    uVar18 >> 0x18) << (uVar10 & 7)) >> 8;
          if ((uVar18 <= uVar20 && (int)(uVar6 - 0xf) <= (int)uVar3) &&
             ((int)(uVar20 - 0xf) <= (int)uVar18)) {
            *(uint *)(iVar1 + 0x78) = uVar3;
            *(uint *)(iVar1 + 0x7c) = uVar18;
          }
        }
        uVar18 = uVar19 + 0x10;
        if (local_2c <= uVar19 + 0x10) {
          uVar18 = local_2c;
        }
      }
      uVar10 = uVar18 + 0x10;
      if (local_2c <= uVar18 + 0x10) {
        uVar10 = local_2c;
      }
      uVar6 = *(uint *)(iVar16 + (uVar18 >> 3));
      uVar20 = uVar10 + 0x10;
      if (local_2c <= uVar10 + 0x10) {
        uVar20 = local_2c;
      }
      uVar19 = uVar20 + 0x10;
      if (local_2c <= uVar20 + 0x10) {
        uVar19 = local_2c;
      }
      uVar7 = *(uint *)(iVar16 + (uVar20 >> 3));
      uVar22 = *(uint *)(iVar16 + (uVar19 >> 3));
      uVar21 = *(uint *)(iVar16 + (uVar10 >> 3));
      uVar3 = local_2c;
      if (uVar19 + 0x10 <= local_2c) {
        uVar3 = uVar19 + 0x10;
      }
      uVar20 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar20 & 7) & 0xffff0000 |
               ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                uVar22 >> 0x18) << (uVar19 & 7)) >> 0x10;
      uVar10 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar18 & 7) & 0xffff0000 |
               ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                uVar21 >> 0x18) << (uVar10 & 7)) >> 0x10;
      uVar18 = uVar20;
      if (0 < (int)uVar20) {
        uVar18 = uVar10;
      }
      if ((int)uVar18 < 1) {
        av_log(param_1,0x18,"Invalid time base in theora stream, assuming 25 FPS\n");
        uVar10 = 0x19;
        uVar20 = 1;
      }
      avpriv_set_pts_info(iVar15,0x40,uVar20,uVar10);
      uVar10 = *(uint *)(iVar16 + (uVar3 >> 3));
      uVar20 = puVar17[2];
      uVar18 = uVar3 + 0x18;
      if (local_2c <= uVar3 + 0x18) {
        uVar18 = local_2c;
      }
      *(uint *)(iVar15 + 0x50) =
           ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
            uVar10 >> 0x18) << (uVar3 & 7)) >> 8;
      uVar6 = *(uint *)(iVar16 + (uVar18 >> 3));
      uVar10 = uVar18 + 0x18;
      if (local_2c <= uVar18 + 0x18) {
        uVar10 = local_2c;
      }
      *(uint *)(iVar15 + 0x54) =
           ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18) << (uVar18 & 7)) >> 8;
      if (0x301ff < uVar20) {
        if ((int)uVar10 < -0x26) {
          uVar18 = 0;
        }
        else if ((int)(local_2c - uVar10) < 0x27) {
          uVar18 = uVar10 + (local_2c - uVar10);
        }
        else {
          uVar18 = uVar10 + 0x26;
        }
        uVar10 = uVar18;
        if ((0x303fff < uVar20) && (uVar10 = uVar18 + 2, local_2c <= uVar18 + 2)) {
          uVar10 = local_2c;
        }
      }
      iVar1 = *(int *)(iVar15 + 8);
      uVar18 = *(uint *)(iVar16 + (uVar10 >> 3));
      uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                uVar18 >> 0x18) << (uVar10 & 7)) >> 0x1b;
      *puVar17 = uVar18;
      puVar17[1] = (1 << uVar18) - 1;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0x1f;
      *(undefined4 *)(iVar15 + 0xf4) = 2;
      goto LAB_000773c0;
    }
  }
  else {
    if (bVar8 != 0x81) goto LAB_00077380;
LAB_000773a2:
    FUN_00077afc(param_1,iVar15,iVar5 + iVar1 + 7,*(int *)(iVar13 + 0x10) + -7);
  }
  if (puVar17[2] == 0) {
    return -0x41444e49;
  }
  iVar1 = *(int *)(iVar15 + 8);
LAB_000773c0:
  iVar2 = iVar2 + iVar12;
  iVar1 = av_reallocp(iVar1 + 0x60,iVar2 + 0x22);
  if (iVar1 < 0) {
    *(undefined4 *)(*(int *)(iVar15 + 8) + 100) = 0;
    return iVar1;
  }
  iVar2 = iVar2 + 2;
  puVar9 = (undefined4 *)(*(int *)(*(int *)(iVar15 + 8) + 0x60) + iVar2);
  *puVar9 = 0;
  puVar9[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar9[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar9[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9[4] = 0;
  puVar9[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar9[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar9[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(*(int *)(iVar15 + 8) + 0x60);
  iVar5 = *(int *)(*(int *)(iVar15 + 8) + 100);
  iVar16 = iVar1 + iVar5;
  *(char *)(iVar1 + iVar5) = (char)((uint)*(undefined4 *)(iVar13 + 0x10) >> 8);
  *(char *)(iVar16 + 1) = (char)*(undefined4 *)(iVar13 + 0x10);
  memcpy((void *)(iVar16 + 2),(void *)(*(int *)(iVar14 + iVar4) + *(int *)(iVar13 + 0xc)),
         *(size_t *)(iVar13 + 0x10));
  *(int *)(*(int *)(iVar15 + 8) + 100) = iVar2;
  return 1;
}
