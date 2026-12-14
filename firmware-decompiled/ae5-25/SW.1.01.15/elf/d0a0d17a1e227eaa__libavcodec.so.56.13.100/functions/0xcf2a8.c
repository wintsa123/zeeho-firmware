// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcpy、SBORROW4、av_freep、memset，使用字符串 "Attempt to reconstruct too large SPU packets …"，并访问全局量 LAB_000cf69e，按多分支选择处理路径。
// 名称：FUN_000cf2a8
// 地址：0xcf2a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_000cf2a8(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  ushort *__src;
  uint uVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  void *__dest;
  int iVar29;
  size_t __n;
  uint uVar30;
  size_t __n_00;
  uint *puVar31;
  bool bVar32;
  uint local_17c;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint *local_164;
  byte *local_158;
  int local_154;
  uint local_14c;
  uint local_128 [65];

  iVar29 = *(int *)(param_1 + 0x3c);
  __n_00 = *(size_t *)(param_4 + 0x1c);
  uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58);
  __src = *(ushort **)(param_4 + 0x18);
  if (uVar12 != 0) {
    if (0x10000 - __n_00 <= uVar12) {
      av_log(param_1,0x18,"Attempt to reconstruct too large SPU packets aborted.\n");
      *param_3 = 0;
      return 0xbebbb1b7;
    }
    __src = (ushort *)(iVar29 + 0x154);
    memcpy((void *)((int)__src + uVar12),*(ushort **)(param_4 + 0x18),__n_00);
    __n_00 = __n_00 + *(int *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58);
    *(size_t *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58) = __n_00;
  }
  if ((int)__n_00 < 10) {
    piVar10 = *(int **)(param_2 + 0x10);
    if (piVar10 == (int *)0x0) goto LAB_000cf69e;
    goto LAB_000cfab8;
  }
  if ((*__src & 0xff) == 0 && *__src >> 8 == 0) {
    uVar12 = *(uint *)(__src + 3);
    local_17c = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18;
    if ((int)local_17c < 0) goto LAB_000cfcfe;
    bVar5 = true;
    local_154 = 4;
  }
  else {
    bVar5 = false;
    local_154 = 2;
    local_17c = (__src[1] & 0xff) << 8 | (uint)(__src[1] >> 8);
  }
  uVar12 = (__n_00 - 2) - local_154;
  if ((int)uVar12 < (int)local_17c) {
LAB_000cfcfe:
    iVar29 = *(int *)(param_1 + 0x3c);
    *param_3 = 0;
    uVar12 = *(uint *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58);
    if (uVar12 < 0x10000 - __n_00) {
      memcpy((void *)(uVar12 + iVar29 + 0x154),__src,__n_00);
      *(size_t *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58) =
           *(int *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58) + __n_00;
      return 0;
    }
    av_log(param_1,0x18,"Attempt to reconstruct too large SPU packets aborted.\n");
    return 0xbebbb1b7;
  }
  local_14c = 0;
  local_158 = (byte *)0x0;
  local_174 = 0;
  bVar32 = local_17c == 0;
  uVar18 = local_17c;
  if (0 < (int)local_17c) {
    uVar18 = uVar12 - local_17c;
    bVar32 = uVar12 == local_17c;
  }
  if (!bVar32 && (int)uVar18 < 0 == (0 < (int)local_17c && SBORROW4(uVar12,local_17c))) {
LAB_000cf368:
    if (bVar5) {
      uVar18 = *(uint *)((int)__src + local_17c + 2);
      local_170 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18;
    }
    else {
      uVar2 = *(ushort *)((int)__src + local_17c + 2);
      local_170 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    }
    iVar9 = local_17c + 2 + local_154;
    if (iVar9 < (int)__n_00) {
      local_164 = (uint *)0xffffffff;
      uVar24 = 0xffffffff;
      uVar22 = 0;
      uVar18 = 0;
      local_16c = 0;
      local_168 = 0;
      uVar30 = (((*(ushort *)((int)__src + local_17c) & 0xff) << 8 |
                (uint)(*(ushort *)((int)__src + local_17c) >> 8)) << 9) / 0x2d;
LAB_000cf3c6:
      do {
        bVar4 = *(byte *)((int)__src + iVar9);
        iVar19 = iVar9 + 1;
        pbVar13 = (byte *)((int)__src + iVar9);
        if (bVar4 < 7) {
          switch(bVar4) {
          case 1:
            *(uint *)(param_2 + 4) = uVar30;
            break;
          case 2:
            *(uint *)(param_2 + 8) = uVar30;
            break;
          case 3:
            if ((int)(__n_00 - iVar19) < 2) goto LAB_000cf9ae;
            *(byte *)(iVar29 + 0x53) = *(byte *)((int)__src + iVar19) >> 4;
            pbVar13 = (byte *)((int)__src + iVar19);
            iVar19 = iVar9 + 3;
            *(byte *)(iVar29 + 0x52) = *pbVar13 & 0xf;
            *(byte *)(iVar29 + 0x51) = *(byte *)((int)__src + iVar9 + 2) >> 4;
            *(byte *)(iVar29 + 0x50) = *(byte *)((int)__src + iVar9 + 2) & 0xf;
            break;
          case 4:
            if (1 < (int)(__n_00 - iVar19)) goto code_r0x000cf454;
            goto LAB_000cf9ae;
          case 5:
            goto switchD_000cf3e2_caseD_5;
          case 6:
            if ((int)(__n_00 - iVar19) < 4) goto LAB_000cf9ae;
            puVar1 = (ushort *)((int)__src + iVar19);
            iVar19 = iVar9 + 5;
            uVar24 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
            local_164 = (uint *)((*(ushort *)(pbVar13 + 3) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar13 + 3) >> 8));
            break;
          default:
            local_14c = 1;
          }
        }
        else {
          if (3 < (byte)(bVar4 + 0x7d)) break;
          switch(bVar4) {
          case 0x83:
            if (0x2ff < (int)(__n_00 - iVar19)) {
              local_158 = (byte *)(iVar19 + (int)__src);
              iVar19 = iVar9 + 0x301;
              break;
            }
            goto LAB_000cf9ae;
          case 0x84:
            if ((int)(__n_00 - iVar19) < 0x100) goto LAB_000cf9ae;
            pbVar17 = (byte *)(iVar29 + 0x53);
            do {
              pbVar13 = pbVar13 + 1;
              pbVar17 = pbVar17 + 1;
              *pbVar17 = ~*pbVar13;
            } while ((byte *)((int)__src + iVar9 + 0x100) != pbVar13);
            iVar19 = iVar9 + 0x101;
            break;
          case 0x85:
switchD_000cf3e2_caseD_5:
            if ((int)(__n_00 - iVar19) < 6) goto LAB_000cf9ae;
            pbVar17 = (byte *)((int)__src + iVar19);
            if ((bVar4 & 0x80) != 0) {
              local_174 = 1;
            }
            iVar19 = iVar9 + 7;
            local_16c = (uint)(pbVar13[2] >> 4) | (uint)*pbVar17 << 4;
            uVar18 = (uint)pbVar13[3] | (pbVar13[2] & 0xf) << 8;
            uVar22 = (uint)pbVar13[6] | (pbVar13[5] & 0xf) << 8;
            local_168 = (uint)(pbVar13[5] >> 4) | (uint)pbVar13[4] << 4;
            break;
          case 0x86:
            if ((int)(__n_00 - iVar19) < 8) goto LAB_000cf9ae;
            uVar24 = *(uint *)((int)__src + iVar19);
            iVar19 = iVar9 + 9;
            uVar14 = *(uint *)(pbVar13 + 5);
            uVar24 = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                     uVar24 >> 0x18;
            local_164 = (uint *)(uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                 (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18);
            break;
          default:
            goto switchD_000cf754_default;
          }
        }
        iVar9 = iVar19;
      } while (iVar19 < (int)__n_00);
      goto switchD_000cf754_default;
    }
    goto LAB_000cf668;
  }
LAB_000cf68a:
  if (*(int *)(param_2 + 0xc) == 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
LAB_000cf9f4:
      av_freep(param_2 + 0x10);
      *(undefined4 *)(param_2 + 0xc) = 0;
      if (*(int *)(param_2 + 0x10) != 0) {
        av_freep(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
    }
    goto LAB_000cf69e;
  }
  if (local_14c != 0) goto LAB_000cfc20;
  local_128[0] = local_14c;
  memset(local_128 + 1,0,0xfc);
  piVar10 = *(int **)(param_2 + 0x10);
  if (piVar10 == (int *)0x0) goto LAB_000cf69e;
  iVar19 = *piVar10;
  iVar9 = *(int *)(iVar19 + 8);
  if ((0 < iVar9) && (iVar20 = *(int *)(iVar19 + 0xc), 0 < iVar20)) {
    iVar26 = *(int *)(iVar19 + 0x10);
    if (0 < iVar26) {
      puVar15 = *(uint **)(iVar19 + 0x18);
      puVar21 = local_128;
      puVar31 = puVar15;
      do {
        puVar16 = puVar31 + 1;
        if (*puVar31 >> 0x18 == 0) {
          *(undefined1 *)puVar21 = 1;
        }
        puVar21 = (uint *)((int)puVar21 + 1);
        puVar31 = puVar16;
      } while (puVar15 + iVar26 != puVar16);
    }
    iVar28 = *(int *)(iVar19 + 0x14);
    iVar25 = 0;
    iVar11 = *(int *)(iVar19 + 0x34);
    pbVar13 = (byte *)(iVar28 + iVar9 + -1);
    iVar26 = iVar28;
    do {
      pbVar17 = (byte *)(iVar26 + -1);
      do {
        pbVar17 = pbVar17 + 1;
        if (*(char *)((int)local_128 + (uint)*pbVar17) == '\0') {
          if (iVar20 == iVar25) goto LAB_000cfaa4;
          iVar26 = iVar20 + -1;
          iVar19 = iVar26;
          if (iVar26 == 0) goto LAB_000cfb42;
          pbVar13 = (byte *)(iVar26 * iVar11 + iVar28 + iVar9 + -1);
          goto LAB_000cfb26;
        }
      } while (pbVar13 != pbVar17);
      iVar25 = iVar25 + 1;
      pbVar13 = pbVar13 + iVar11;
      iVar26 = iVar26 + iVar11;
    } while (iVar20 != iVar25);
LAB_000cfaa4:
    av_freep(iVar19 + 0x14);
    piVar10 = *(int **)(param_2 + 0x10);
    iVar29 = *piVar10;
    *(undefined4 *)(iVar29 + 8) = 0;
    *(undefined4 *)(iVar29 + 0xc) = 0;
    goto LAB_000cfab8;
  }
LAB_000cfabe:
  uVar12 = 0;
  while( true ) {
    iVar9 = uVar12 * 4;
    av_freep(piVar10[uVar12] + 0x14);
    iVar29 = uVar12 * 4;
    uVar12 = uVar12 + 1;
    av_freep(*(int *)(*(int *)(param_2 + 0x10) + iVar29) + 0x18);
    av_freep(*(int *)(param_2 + 0x10) + iVar9);
    if (*(uint *)(param_2 + 0xc) <= uVar12) break;
    piVar10 = *(int **)(param_2 + 0x10);
  }
  goto LAB_000cfaf4;
code_r0x000cf454:
  iVar20 = iVar9 + 2;
  *(byte *)(iVar29 + 0x57) = *(byte *)((int)__src + iVar19) >> 4;
  iVar9 = iVar9 + 3;
  *(byte *)(iVar29 + 0x56) = *(byte *)((int)__src + iVar19) & 0xf;
  *(byte *)(iVar29 + 0x55) = *(byte *)((int)__src + iVar20) >> 4;
  *(byte *)(iVar29 + 0x54) = *(byte *)((int)__src + iVar20) & 0xf;
  if ((int)__n_00 <= iVar9) goto switchD_000cf754_default;
  goto LAB_000cf3c6;
switchD_000cf754_default:
  if ((int)uVar24 < 0) goto LAB_000cf668;
  iVar19 = uVar18 - local_16c;
  iVar9 = uVar22 - local_168;
  if (iVar19 < 0 || iVar9 < 0) goto LAB_000cf668;
  iVar20 = *(int *)(param_2 + 0x10);
  if (iVar20 != 0) {
    if (*(int *)(param_2 + 0xc) != 0) {
      uVar18 = 0;
      while( true ) {
        iVar26 = uVar18 * 4;
        av_freep(*(int *)(iVar20 + uVar18 * 4) + 0x14);
        iVar20 = uVar18 * 4;
        uVar18 = uVar18 + 1;
        av_freep(*(int *)(*(int *)(param_2 + 0x10) + iVar20) + 0x18);
        av_freep(*(int *)(param_2 + 0x10) + iVar26);
        if (*(uint *)(param_2 + 0xc) <= uVar18) break;
        iVar20 = *(int *)(param_2 + 0x10);
      }
    }
    av_freep(param_2 + 0x10);
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  uVar18 = iVar9 + 1;
  uVar22 = iVar19 + 1;
  iVar19 = av_malloc(iVar19 * uVar18 + uVar18);
  puVar6 = (undefined4 *)av_mallocz(4);
  *(undefined4 **)(param_2 + 0x10) = puVar6;
  uVar7 = av_mallocz(100);
  piVar10 = *(int **)(param_2 + 0x10);
  *puVar6 = uVar7;
  iVar20 = *piVar10;
  *(undefined4 *)(param_2 + 0xc) = 1;
  *(int *)(iVar20 + 0x14) = iVar19;
  iVar9 = FUN_000cf0d0(iVar19,uVar22 * 2,uVar22,iVar9 + 2 >> 1,__src,uVar24,__n_00,local_174);
  if ((iVar9 < 0) ||
     (iVar9 = FUN_000cf0d0(iVar19 + uVar22,uVar22 * 2,uVar22,(int)uVar18 >> 1,__src,local_164,__n_00
                           ,local_174), iVar9 < 0)) {
LAB_000cf9ae:
    iVar29 = *(int *)(param_2 + 0x10);
    if (iVar29 == 0) goto LAB_000cf69e;
    uVar12 = 0;
    if (*(int *)(param_2 + 0xc) != 0) {
      while( true ) {
        iVar9 = uVar12 * 4;
        av_freep(*(int *)(iVar29 + uVar12 * 4) + 0x14);
        iVar29 = uVar12 * 4;
        uVar12 = uVar12 + 1;
        av_freep(*(int *)(*(int *)(param_2 + 0x10) + iVar29) + 0x18);
        av_freep(*(int *)(param_2 + 0x10) + iVar9);
        if (*(uint *)(param_2 + 0xc) <= uVar12) break;
        iVar29 = *(int *)(param_2 + 0x10);
      }
    }
    goto LAB_000cf9f4;
  }
  iVar9 = **(int **)(param_2 + 0x10);
  uVar7 = av_mallocz(0x400);
  *(undefined4 *)(iVar9 + 0x18) = uVar7;
  if (local_174 == 0) {
    puVar31 = (uint *)**(undefined4 **)(param_2 + 0x10);
    iVar9 = *(int *)(iVar29 + 0x4c);
    local_128[1] = 0;
    puVar31[4] = 4;
    local_128[0] = local_174;
    puVar21 = (uint *)puVar31[6];
    local_128[2] = 0;
    local_128[3] = 0;
    if (iVar9 == 0) {
      *puVar21 = 0;
      puVar21[1] = 0;
      iVar19 = 1;
      puVar21[2] = 0;
      puVar21[3] = 0;
      uVar24 = (uint)*(byte *)(iVar29 + 0x54);
      iVar9 = 0;
      if (uVar24 != 0) {
        if (*(char *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x50)) == '\0') {
          iVar9 = 1;
          iVar19 = 2;
          *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x50)) = 1;
        }
        else {
          iVar19 = 1;
        }
      }
      uVar30 = (uint)*(byte *)(iVar29 + 0x55);
      if (uVar30 != 0) {
        if (*(char *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x51)) == '\0') {
          *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x51)) = 1;
          iVar9 = iVar19;
        }
      }
      if ((*(char *)(iVar29 + 0x56) == '\0') ||
         (*(char *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x52)) != '\0')) {
        if ((*(char *)(iVar29 + 0x57) != '\0') &&
           (*(char *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x53)) == '\0')) goto LAB_000cf88c;
        if (iVar9 != 0) goto LAB_000cf890;
      }
      else {
        cVar3 = *(char *)(iVar29 + 0x57);
        iVar9 = iVar9 + 1;
        *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x52)) = 1;
        if ((cVar3 != '\0') && (*(char *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x53)) == '\0'))
        {
LAB_000cf88c:
          iVar9 = iVar9 + 1;
        }
LAB_000cf890:
        iVar26 = 2;
        iVar20 = 1;
        local_128[0] = 0;
        local_128[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_128[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_128[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar19 = 0;
        if (uVar24 != 0) {
          uVar30 = (uint)*(byte *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x50));
          if (uVar30 == 0) {
            iVar26 = 3;
            iVar19 = 1;
            iVar20 = 2;
            *puVar21 = (uint)(byte)(&UNK_0042cde0)[iVar9 * 4] * 0xff & 0xffffff00 |
                       ((uint)(byte)(&UNK_0042cde0)[iVar9 * 4] * 0xff >> 8) << 0x10 |
                       uVar24 * 0x11000000;
            uVar30 = (uint)*(byte *)(iVar29 + 0x55);
            *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x50)) = 1;
          }
          else {
            iVar26 = 2;
            iVar20 = 1;
            *puVar21 = puVar21[uVar30 + 0x3fffffff] & 0xffffff | uVar24 * 0x11000000;
            uVar30 = (uint)*(byte *)(iVar29 + 0x55);
          }
        }
        if (uVar30 != 0) {
          uVar24 = (uint)*(byte *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x51));
          if (uVar24 == 0) {
            puVar21[1] = (uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff & 0xffffff00 |
                         ((uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff >> 8) << 0x10 |
                         uVar30 * 0x11000000;
            *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x51)) = 2;
            iVar19 = iVar20;
            iVar20 = iVar26;
          }
          else {
            puVar21[1] = puVar21[uVar24 + 0x3fffffff] & 0xffffff | uVar30 * 0x11000000;
          }
        }
        uVar24 = (uint)*(byte *)(iVar29 + 0x56);
        if (uVar24 != 0) {
          uVar30 = (uint)*(byte *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x52));
          if (uVar30 == 0) {
            puVar21[2] = (uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff & 0xffffff00 |
                         ((uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff >> 8) << 0x10 |
                         uVar24 * 0x11000000;
            *(undefined1 *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x52)) = 3;
            iVar19 = iVar20;
          }
          else {
            puVar21[2] = puVar21[uVar30 + 0x3fffffff] & 0xffffff | uVar24 * 0x11000000;
          }
        }
        uVar24 = (uint)*(byte *)(iVar29 + 0x57);
        if (uVar24 != 0) {
          uVar30 = (uint)*(byte *)((int)local_128 + (uint)*(byte *)(iVar29 + 0x53));
          if (uVar30 == 0) {
            puVar21[3] = (uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff & 0xffffff00 |
                         ((uint)(byte)(&UNK_0042cde0)[iVar19 + iVar9 * 4] * 0xff >> 8) << 0x10 |
                         uVar24 * 0x11000000;
          }
          else {
            puVar21[3] = puVar21[uVar30 + 0x3fffffff] & 0xffffff | uVar24 * 0x11000000;
          }
        }
      }
    }
    else {
      *puVar21 = *(uint *)(iVar29 + (uint)*(byte *)(iVar29 + 0x50) * 4 + 4) & 0xffffff |
                 (uint)*(byte *)(iVar29 + 0x54) * 0x11000000;
      puVar21[1] = *(uint *)(iVar29 + (uint)*(byte *)(iVar29 + 0x51) * 4 + 4) & 0xffffff |
                   (uint)*(byte *)(iVar29 + 0x55) * 0x11000000;
      puVar21[2] = *(uint *)(iVar29 + (uint)*(byte *)(iVar29 + 0x52) * 4 + 4) & 0xffffff |
                   (uint)*(byte *)(iVar29 + 0x56) * 0x11000000;
      puVar21[3] = *(uint *)(iVar29 + (uint)*(byte *)(iVar29 + 0x53) * 4 + 4) & 0xffffff |
                   (uint)*(byte *)(iVar29 + 0x57) * 0x11000000;
    }
  }
  else {
    if (local_158 == (byte *)0x0) goto LAB_000cf9ae;
    puVar31 = (uint *)**(undefined4 **)(param_2 + 0x10);
    puVar31[4] = 0x100;
    pbVar17 = (byte *)(iVar29 + 0x54);
    pbVar13 = local_158;
    local_164 = (uint *)puVar31[6];
    do {
      pbVar27 = pbVar17 + 1;
      iVar9 = (*pbVar13 - 0x10) * 0x4a8;
      *local_164 = (uint)(byte)(&DAT_0045d888)
                               [(int)((pbVar13[2] - 0x80) * 0x812 + iVar9 + 0x200) >> 10] |
                   (uint)*pbVar17 << 0x18 |
                   (uint)(byte)(&DAT_0045d888)
                               [(int)((pbVar13[1] - 0x80) * 0x662 + iVar9 + 0x200) >> 10] << 0x10 |
                   (uint)(byte)(&DAT_0045d888)
                               [(int)((pbVar13[2] - 0x80) * -0x191 + (pbVar13[1] - 0x80) * -0x340 +
                                      0x200 + iVar9) >> 10] << 8;
      pbVar17 = pbVar27;
      pbVar13 = pbVar13 + 3;
      local_164 = local_164 + 1;
    } while (pbVar27 != (byte *)(iVar29 + 0x154));
  }
  puVar31[0xd] = uVar22;
  puVar31[1] = local_168;
  puVar31[2] = uVar22;
  *puVar31 = local_16c;
  puVar31[0x15] = 1;
  puVar31[3] = uVar18;
  puVar31[0x18] = local_14c;
LAB_000cf668:
  if (local_17c != local_170 && (int)local_170 <= (int)local_17c) {
    av_log(0,0x10,"Invalid command offset\n");
    goto LAB_000cf68a;
  }
  if (local_17c == local_170) goto LAB_000cf68a;
  local_17c = local_170;
  bVar32 = local_170 == 0;
  uVar18 = local_170;
  if (0 < (int)local_170) {
    uVar18 = uVar12 - local_170;
    bVar32 = uVar12 == local_170;
  }
  if (bVar32 || (int)uVar18 < 0 != (0 < (int)local_170 && SBORROW4(uVar12,local_170)))
  goto LAB_000cf68a;
  goto LAB_000cf368;
LAB_000cfb26:
  do {
    pbVar17 = pbVar13 + -iVar9;
    do {
      pbVar17 = pbVar17 + 1;
      if (*(char *)((int)local_128 + (uint)*pbVar17) == '\0') goto LAB_000cfb42;
    } while (pbVar13 != pbVar17);
    iVar19 = iVar19 + -1;
    pbVar13 = pbVar13 + -iVar11;
  } while (iVar19 != 0);
LAB_000cfb42:
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    iVar23 = 0;
  }
  else if (iVar11 == 1) {
    pbVar13 = (byte *)(iVar20 + iVar28 + -1);
    iVar23 = 0;
    do {
      pbVar17 = (byte *)(iVar28 + -1 + iVar23);
      do {
        pbVar17 = pbVar17 + 1;
        if (*(char *)((int)local_128 + (uint)*pbVar17) == '\0') goto LAB_000cfb72;
      } while (pbVar13 != pbVar17);
      iVar23 = iVar23 + 1;
      pbVar13 = pbVar13 + 1;
    } while (iVar23 != iVar9);
LAB_000cfb72:
    pbVar13 = (byte *)(iVar26 + iVar9 + iVar28);
    do {
      pbVar17 = (byte *)(iVar28 + -1 + iVar9);
      do {
        pbVar17 = pbVar17 + 1;
        if (*(char *)((int)local_128 + (uint)*pbVar17) == '\0') goto LAB_000cfb90;
      } while (pbVar17 != pbVar13);
      iVar9 = iVar9 + -1;
      pbVar13 = pbVar13 + -1;
    } while (iVar9 != 0);
  }
  else {
    iVar23 = 0;
    do {
      pbVar13 = (byte *)(iVar28 + iVar23);
      iVar26 = 0;
      do {
        bVar4 = *pbVar13;
        iVar26 = iVar26 + 1;
        pbVar13 = pbVar13 + iVar11;
        if (*(char *)((int)local_128 + (uint)bVar4) == '\0') goto LAB_000cfdd6;
      } while (iVar20 != iVar26);
      iVar23 = iVar23 + 1;
    } while (iVar23 != iVar9);
LAB_000cfdd6:
    do {
      pbVar13 = (byte *)(iVar28 + iVar9);
      iVar26 = 0;
      do {
        bVar4 = *pbVar13;
        iVar26 = iVar26 + 1;
        pbVar13 = pbVar13 + iVar11;
        if (*(char *)((int)local_128 + (uint)bVar4) == '\0') goto LAB_000cfb90;
      } while (iVar20 != iVar26);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
LAB_000cfb90:
  iVar20 = (iVar19 - iVar25) + 1;
  __n = (iVar9 - iVar23) + 1;
  pvVar8 = (void *)av_malloc((iVar9 - iVar23) * iVar20 + iVar20);
  if (pvVar8 != (void *)0x0) {
    if (iVar20 < 1) {
      piVar10 = *(int **)(param_2 + 0x10);
    }
    else {
      piVar10 = *(int **)(param_2 + 0x10);
      iVar9 = iVar25;
      __dest = pvVar8;
      do {
        iVar26 = *(int *)(*piVar10 + 0x34) * iVar9;
        iVar9 = iVar9 + 1;
        memcpy(__dest,(void *)(*(int *)(*piVar10 + 0x14) + iVar26 + iVar23),__n);
        __dest = (void *)((int)__dest + __n);
      } while (iVar25 + 1 + (iVar19 - iVar25) != iVar9);
    }
    av_freep(*piVar10 + 0x14);
    piVar10 = (int *)**(int **)(param_2 + 0x10);
    piVar10[5] = (int)pvVar8;
    piVar10[0xd] = __n;
    piVar10[2] = __n;
    *piVar10 = iVar23 + *piVar10;
    piVar10[1] = iVar25 + piVar10[1];
    piVar10[3] = iVar20;
  }
LAB_000cfc20:
  if ((*(int *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x5c) == 0) ||
     (piVar10 = *(int **)(param_2 + 0x10), *(int *)(*piVar10 + 0x60) << 0x1f < 0)) {
    *(undefined4 *)((int)DWORD_ARRAY_000100fc + iVar29 + 0x58) = 0;
    *param_3 = 1;
    return __n_00;
  }
LAB_000cfab8:
  if (*(int *)(param_2 + 0xc) != 0) goto LAB_000cfabe;
LAB_000cfaf4:
  av_freep(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0xc) = 0;
LAB_000cf69e:
  *param_3 = 0;
  return __n_00;
}
