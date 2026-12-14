// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、SBORROW4，操作全局量 DAT_00a2879c、LAB_0032622e，根据条件分支处理，包含循环遍历。
// 名称：FUN_003261bc
// 地址：0x3261bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0032640c) */

undefined4 FUN_003261bc(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  int local_198;
  int local_194;
  int local_18c;
  int local_188;
  uint local_184;
  int local_178;
  int local_170;
  int local_16c;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124 [64];

  iVar2 = DAT_00a2879c;
  uVar5 = param_3 + 3 & (int)param_3 >> 0x20;
  if (param_3 < 0xfffffffd) {
    uVar5 = param_3;
  }
  iVar6 = *param_1;
  local_184 = 5;
  local_154 = local_13c;
  local_178 = 0;
  local_170 = 1;
  local_150 = local_138;
  local_158 = local_128;
  local_15c = local_134;
  local_148 = local_130;
  local_124[0] = param_2;
  local_16c = 1;
  local_14c = local_12c;
  local_198 = param_2;
LAB_0032622e:
  uVar3 = param_1[4];
  piVar12 = local_124 + local_178;
  uVar14 = param_1[2];
  piVar11 = local_124 + local_170;
  while( true ) {
    uVar15 = uVar14 & 7;
    if ((local_16c == local_178) &&
       (local_184 = local_184 - 1, local_16c = local_170, local_184 == 0)) {
      iVar16 = 4;
      local_188 = 2;
      goto LAB_003262d2;
    }
    uVar10 = uVar14;
    if ((int)uVar14 < (int)uVar3) {
      uVar10 = uVar14 + 1;
    }
    bVar1 = *(byte *)(iVar6 + (uVar14 >> 3));
    if ((int)uVar14 < (int)uVar3) {
      uVar14 = uVar10;
    }
    param_1[2] = uVar10;
    if (-1 < (int)(((uint)bVar1 << uVar15) << 0x18)) break;
    *piVar11 = local_198;
    local_170 = local_170 + 2;
    if ((local_184 & 1) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = param_3;
    }
    local_178 = local_178 + 1;
    piVar11[1] = *piVar12 + (uVar14 << (((int)local_184 >> 1) + 1U & 0xff));
    piVar12 = piVar12 + 1;
    local_198 = *piVar12;
    uVar14 = uVar10;
    piVar11 = piVar11 + 2;
  }
  iVar4 = local_184 + 3;
  iVar16 = local_184 + 4;
  do {
    iVar16 = 1 << (iVar16 >> 1 & 0xffU);
    local_188 = 1 << (iVar4 >> 1 & 0xffU);
LAB_003262d2:
    iVar4 = *(int *)(local_184 * 0x10 + 0xa27aac);
    uVar15 = *(uint *)(iVar6 + (uVar14 >> 3));
    uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18) << (uVar14 & 7)) >> 0x1d;
    iVar7 = (int)*(short *)(iVar4 + uVar15 * 4);
    iVar8 = (int)*(short *)(iVar4 + uVar15 * 4 + 2);
    if (iVar8 < 0) {
      uVar14 = uVar14 + 3;
      if (uVar3 <= uVar14) {
        uVar14 = uVar3;
      }
      uVar15 = *(uint *)(iVar6 + (uVar14 >> 3));
      iVar8 = iVar7 + (((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar14 & 7)) >>
                      (iVar8 + 0x20U & 0xff));
      iVar7 = (int)*(short *)(iVar4 + iVar8 * 4);
      iVar8 = (int)*(short *)(iVar4 + iVar8 * 4 + 2);
    }
    iVar4 = iVar7 + -1;
    uVar15 = uVar14 + iVar8;
    if (uVar3 <= uVar14 + iVar8) {
      uVar15 = uVar3;
    }
    param_1[2] = uVar15;
    if (iVar7 != 0) {
      bVar17 = iVar4 == 0;
      iVar7 = iVar4;
      if (0 < iVar4) {
        iVar7 = local_184 - 3;
        bVar17 = local_184 == 3;
      }
      if (!bVar17 && iVar7 < 0 == (0 < iVar4 && SBORROW4(local_184,3))) {
        return 0xbebbb1b7;
      }
      uVar14 = *(uint *)(iVar6 + (uVar15 >> 3));
      uVar14 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                uVar14 >> 0x18) << (uVar15 & 7)) >> 0x17;
      iVar8 = (int)*(short *)(iVar2 + uVar14 * 4);
      iVar9 = (int)*(short *)(iVar2 + uVar14 * 4 + 2);
      iVar7 = iVar9;
      if (iVar9 < 0) {
        uVar15 = uVar15 + 9;
        if (uVar3 <= uVar15) {
          uVar15 = uVar3;
        }
        uVar14 = *(uint *)(iVar6 + (uVar15 >> 3));
        iVar7 = iVar8 + (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar15 & 7)) >>
                        (iVar9 + 0x20U & 0xff));
        iVar8 = (int)*(short *)(iVar2 + iVar7 * 4);
        iVar7 = (int)*(short *)(iVar2 + iVar7 * 4 + 2);
        if (iVar7 < 0) {
          uVar15 = uVar15 - iVar9;
          if (uVar3 <= uVar15) {
            uVar15 = uVar3;
          }
          uVar14 = *(uint *)(iVar6 + (uVar15 >> 3));
          iVar7 = iVar8 + (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                             (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar15 & 7)) >>
                          (iVar7 + 0x20U & 0xff));
          iVar8 = (int)*(short *)(iVar2 + iVar7 * 4);
          iVar7 = (int)*(short *)(iVar2 + iVar7 * 4 + 2);
        }
      }
      uVar14 = uVar15 + iVar7;
      if (uVar3 <= uVar15 + iVar7) {
        uVar14 = uVar3;
      }
      param_1[2] = uVar14;
      local_194 = *(int *)(&DAT_005b9be0 + local_184 * 4);
      if (0 < iVar4) {
        iVar7 = iVar4 * 4;
        uVar10 = *(uint *)(iVar6 + (uVar14 >> 3));
        uVar15 = uVar14 + iVar7;
        if (uVar3 <= uVar14 + iVar7) {
          uVar15 = uVar3;
        }
        param_1[2] = uVar15;
        uVar3 = local_184 + 1;
        uVar14 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar14 & 7)) >> (iVar4 * -4 + 0x20U & 0xff);
        local_154 = (uVar14 >> (iVar7 - 4U & 0xff) & 0xf) << (uVar3 & 0xff);
        if ((((1 < iVar4) &&
             (local_150 = (uVar14 >> (iVar7 - 8U & 0xff) & 0xf) + 0x10 << (uVar3 & 0xff), iVar4 != 2
             )) && (local_15c = (uVar14 >> (iVar7 - 0xcU & 0xff) & 0xf) + 0x20 << (uVar3 & 0xff),
                   iVar4 != 3)) &&
           ((local_148 = (uVar14 >> (iVar7 - 0x10U & 0xff) & 0xf) + 0x30 << (uVar3 & 0xff),
            iVar4 != 4 &&
            (local_14c = (uVar14 >> (iVar7 - 0x14U & 0xff) & 0xf) + 0x40 << (uVar3 & 0xff),
            iVar4 != 5)))) {
          local_158 = (uVar14 >> (iVar7 - 0x18U & 0xff) & 0xf) + 0x50 << (uVar3 & 0xff);
        }
      }
      if (0 < local_188) {
        iVar8 = (iVar8 + -0x100 + iVar4 * -0x80) * 0x10001;
        iVar7 = (int)(iVar16 + 3U & iVar16 >> 0x20) >> 2;
        if (3 < iVar16) {
          local_18c = 0;
          do {
            iVar9 = 0;
            puVar13 = (uint *)(local_198 + -4);
            iVar16 = local_194;
            do {
              while( true ) {
                puVar13 = puVar13 + 1;
                uVar14 = (*puVar13 & 0xff00ff) + iVar8;
                uVar3 = (*puVar13 >> 8 & 0xff00ff) + iVar8;
                if (0 < iVar4) {
                  uVar15 = *(uint *)(iVar16 + local_154 * 4) ^ 0x80808080;
                  uVar14 = uVar14 + (uVar15 & 0xff00ff);
                  uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                  if (1 < iVar4) {
                    uVar15 = *(uint *)(iVar16 + local_150 * 4) ^ 0x80808080;
                    uVar14 = uVar14 + (uVar15 & 0xff00ff);
                    uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                    if (iVar4 != 2) {
                      uVar15 = *(uint *)(iVar16 + local_15c * 4) ^ 0x80808080;
                      uVar14 = uVar14 + (uVar15 & 0xff00ff);
                      uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                      if (iVar4 != 3) {
                        uVar15 = *(uint *)(iVar16 + local_148 * 4) ^ 0x80808080;
                        uVar14 = uVar14 + (uVar15 & 0xff00ff);
                        uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                        if (iVar4 != 4) {
                          uVar15 = *(uint *)(iVar16 + local_14c * 4) ^ 0x80808080;
                          uVar14 = uVar14 + (uVar15 & 0xff00ff);
                          uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                          if (iVar4 != 5) {
                            uVar15 = *(uint *)(iVar16 + local_158 * 4) ^ 0x80808080;
                            uVar14 = uVar14 + (uVar15 & 0xff00ff);
                            uVar3 = uVar3 + (uVar15 >> 8 & 0xff00ff);
                          }
                        }
                      }
                    }
                  }
                }
                if ((uVar3 & 0xff00ff00) != 0) {
                  uVar3 = ((~(uVar3 + 0x7f007f00) >> 0xf & 0x10001 | 0x1000100) - 0x10001 |
                          uVar3 + 0x7f007f00) & (uVar3 >> 0xf & 0x10001 | 0x1000100) - 0x10001 &
                          0xff00ff;
                }
                if ((uVar14 & 0xff00ff00) == 0) break;
                iVar9 = iVar9 + 1;
                iVar16 = iVar16 + 4;
                *puVar13 = (uVar14 >> 0xf & 0x10001 | 0x1000100) - 0x10001 &
                           ((~(uVar14 + 0x7f007f00) >> 0xf & 0x10001 | 0x1000100) - 0x10001 |
                           uVar14 + 0x7f007f00) & 0xff00ff | uVar3 << 8;
                if (iVar7 <= iVar9) goto LAB_0032658a;
              }
              iVar9 = iVar9 + 1;
              iVar16 = iVar16 + 4;
              *puVar13 = uVar14 | uVar3 << 8;
            } while (iVar9 < iVar7);
LAB_0032658a:
            local_194 = local_194 + iVar7 * 4;
            local_18c = local_18c + 1;
            local_198 = local_198 + (uVar5 & 0xfffffffc);
          } while (local_18c != local_188);
        }
      }
    }
    local_178 = local_178 + 1;
    if (local_170 <= local_178) {
      return 0;
    }
    local_198 = local_124[local_178];
    if (0 < (int)local_184) goto LAB_0032622e;
    iVar16 = (local_184 + 4) - ((int)(local_184 + 4) >> 0x1f);
    uVar14 = param_1[2];
    iVar4 = (local_184 + 3) - ((int)(local_184 + 3) >> 0x1f);
    uVar3 = param_1[4];
  } while( true );
}
