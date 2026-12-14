// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4，操作全局量 DAT_00007a3c、LAB_0020457c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00203b2c
// 地址：0x203b2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00203b2c(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  char cVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  ushort *puVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  undefined4 uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  bool bVar44;
  bool bVar45;
  uint local_284;
  uint local_27c;
  int local_274;
  uint local_26c;
  int local_264;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  ushort local_238;
  undefined4 local_236;
  undefined4 local_232;
  uint local_22e;
  uint local_22a;
  uint local_226;
  uint local_222;
  uint local_21e;
  uint local_21a;
  uint local_216;
  uint local_212;
  uint local_20e;
  uint local_20a;
  uint local_206;
  uint local_202;
  uint local_1fe;
  undefined4 local_1fa;
  uint local_1f6 [15];
  uint local_1ba;
  ushort uStack_1b8;
  ushort local_1b4;
  ushort local_1b2 [63];
  ushort local_134;
  ushort local_130;
  undefined4 local_12e;
  undefined4 local_12a;
  uint local_126 [14];
  uint local_ee [2];
  uint local_e6 [13];
  uint local_b2;
  ushort uStack_b0;
  ushort local_ac;
  ushort local_aa [63];
  ushort local_2c;

  iVar41 = *(int *)(param_1 + 0xb4);
  uVar32 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  iVar4 = iVar41 + param_4 * 4;
  uVar16 = *(uint *)(iVar41 + 0x3310);
  uVar30 = *(uint *)(iVar4 + 0x3370);
  uVar33 = *(uint *)(iVar41 + 0x336c);
  uVar9 = (int)param_3 >> (uVar16 & 0xff) & uVar33;
  iVar38 = uVar33 + 2;
  uVar25 = *(uint *)(iVar4 + 0x337c);
  uVar34 = uVar32 >> 1;
  iVar42 = iVar38 * uVar9;
  iVar31 = *(int *)(param_1 + 0xb8);
  iVar43 = *(int *)(iVar31 + 0x694);
  uVar13 = uVar33 & (int)param_2 >> (uVar16 & 0xff);
  iVar26 = *(int *)(iVar43 + (uVar13 + iVar42) * 4);
  iVar28 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4) +
           (uVar34 * ((int)param_3 >> (uVar25 & 0xff)) + ((int)param_2 >> (uVar30 & 0xff))) * 2;
  iVar27 = 0x20 << (uVar30 & 0xff);
  iVar4 = 0x20 << (uVar25 & 0xff);
  iVar35 = *(int *)(iVar41 + 0x3364);
  iVar5 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_25c = *(int *)(iVar5 + 0x120);
  }
  else {
    local_25c = *(int *)(iVar5 + 0x124);
  }
  local_26c = *(uint *)(iVar5 + 0x7a34);
  if (local_26c != 0) {
    local_26c = (uint)(*(int *)(iVar43 + (iVar38 * (uVar9 + (iVar4 >> (uVar16 & 0xff)) & uVar33) +
                                          uVar13 + -1) * 4) < iVar26);
  }
  local_284 = *(uint *)(iVar5 + 0x7a38);
  local_274 = *(int *)(&DAT_00007a3c + iVar5);
  local_27c = *(uint *)(iVar5 + 0x7a40);
  if (*(int *)(iVar5 + 0x7a44) == 0) {
    bVar45 = false;
  }
  else if (*(int *)(iVar43 + ((iVar42 - iVar38) + ((iVar27 >> (uVar16 & 0xff)) + uVar13 & uVar33)) *
                             4) < iVar26) {
    bVar45 = true;
  }
  else {
    bVar45 = false;
  }
  iVar26 = param_3 + iVar4 * 2;
  iVar5 = iVar4 + param_3;
  if (*(int *)(iVar41 + 0x3344) < iVar26) {
    iVar26 = *(int *)(iVar41 + 0x3344) - iVar5;
  }
  else {
    iVar26 = iVar26 - iVar5;
  }
  iVar38 = param_2 + iVar27;
  local_254 = *(int *)(iVar41 + 0x3340);
  iVar26 = iVar26 >> (uVar25 & 0xff);
  if (*(char *)(iVar31 + 0x14) == '\x01') {
    uVar9 = *(uint *)(iVar41 + 0x331c);
    iVar4 = iVar4 >> (uVar9 & 0xff);
    uVar13 = (1 << (uVar9 & 0xff)) - 1;
    uVar16 = (uint)((param_2 & uVar13) == 0);
    bVar44 = (param_3 & uVar13) == 0;
    iVar42 = iVar27 >> (uVar9 & 0xff);
    if (iVar42 == 0) {
      iVar42 = 1;
    }
    if ((local_26c & uVar16) != 0) {
      iVar39 = iVar5 >> (uVar9 & 0xff);
      iVar36 = (int)(param_2 - 1) >> (uVar9 & 0xff);
      iVar43 = *(int *)(iVar41 + 0x3368) - iVar39;
      if (iVar4 <= iVar43) {
        iVar43 = iVar4;
      }
      if (iVar43 < 1) {
        local_26c = 0;
      }
      else {
        iVar19 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar35 == 1) {
          iVar39 = (iVar36 + iVar39) * 0xc;
          local_26c = 0;
          iVar36 = iVar19 + iVar39;
          do {
            pcVar1 = (char *)(iVar36 + 10);
            iVar36 = iVar36 + 0x18;
            if (*pcVar1 == '\0') {
              local_26c = 1;
            }
          } while ((iVar43 - 1U >> 1) * 0x18 + iVar19 + 0x18 + iVar39 != iVar36);
        }
        else {
          iVar40 = 0;
          local_26c = 0;
          iVar19 = (iVar39 * iVar35 + iVar36) * 0xc + iVar19;
          do {
            pcVar1 = (char *)(iVar19 + 10);
            iVar40 = iVar40 + 2;
            iVar19 = iVar19 + iVar35 * 0x18;
            if (*pcVar1 == '\0') {
              local_26c = 1;
            }
          } while (iVar40 < iVar43);
        }
      }
    }
    if (local_284 != 1) {
      uVar16 = 0;
    }
    if (uVar16 != 0) {
      iVar36 = (int)param_3 >> (uVar9 & 0xff);
      iVar43 = *(int *)(iVar41 + 0x3368) - iVar36;
      if (iVar43 <= iVar4) {
        iVar4 = iVar43;
      }
      iVar43 = (int)(param_2 - 1) >> (uVar9 & 0xff);
      if (iVar4 < 1) {
        local_284 = 0;
      }
      else {
        iVar39 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar35 == 1) {
          iVar43 = (iVar43 + iVar36) * 0xc;
          iVar36 = iVar43 + iVar39;
          local_284 = 0;
          do {
            pcVar1 = (char *)(iVar36 + 10);
            iVar36 = iVar36 + 0x18;
            if (*pcVar1 == '\0') {
              local_284 = 1;
            }
          } while (iVar36 != (iVar4 - 1U >> 1) * 0x18 + iVar39 + 0x18 + iVar43);
        }
        else {
          iVar39 = (iVar36 * iVar35 + iVar43) * 0xc + iVar39;
          iVar43 = 0;
          local_284 = 0;
          do {
            pcVar1 = (char *)(iVar39 + 10);
            iVar43 = iVar43 + 2;
            iVar39 = iVar39 + iVar35 * 0x18;
            if (*pcVar1 == '\0') {
              local_284 = 1;
            }
          } while (iVar43 < iVar4);
        }
      }
    }
    if (local_27c == 1) {
      local_27c = (uint)(*(char *)((iVar35 * ((int)(param_3 - 1) >> (uVar9 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar9 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (local_274 == 1 && bVar44) {
      iVar43 = (int)param_2 >> (uVar9 & 0xff);
      iVar4 = iVar35 - iVar43;
      if (iVar42 <= iVar4) {
        iVar4 = iVar42;
      }
      if (iVar4 < 1) {
        local_274 = 0;
      }
      else {
        iVar43 = (((int)(param_3 - 1) >> (uVar9 & 0xff)) * iVar35 + iVar43) * 0xc;
        iVar39 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar36 = iVar43 + iVar39;
        local_274 = 0;
        do {
          pcVar1 = (char *)(iVar36 + 10);
          iVar36 = iVar36 + 0x18;
          if (*pcVar1 == '\0') {
            local_274 = 1;
          }
        } while (iVar36 != (iVar4 - 1U >> 1) * 0x18 + iVar39 + 0x18 + iVar43);
      }
    }
    if ((bool)(bVar44 & bVar45)) {
      iVar43 = iVar38 >> (uVar9 & 0xff);
      iVar4 = iVar35 - iVar43;
      if (iVar4 <= iVar42) {
        iVar42 = iVar4;
      }
      if (iVar42 < 1) {
        bVar45 = false;
      }
      else {
        iVar4 = (((int)(param_3 - 1) >> (uVar9 & 0xff)) * iVar35 + iVar43) * 0xc;
        iVar43 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar36 = iVar43 + iVar4;
        bVar45 = false;
        do {
          pcVar1 = (char *)(iVar36 + 10);
          iVar36 = iVar36 + 0x18;
          if (*pcVar1 == '\0') {
            bVar45 = true;
          }
        } while (iVar36 != (iVar42 - 1U >> 1) * 0x18 + iVar43 + 0x18 + iVar4);
      }
    }
    memset(&local_236,0x80,0x80);
    memset(&local_12e,0x80,0x80);
    local_130 = 0x80;
  }
  puVar6 = (ushort *)&local_236;
  if (local_27c != 0) {
    local_130 = *(ushort *)(iVar28 + ~uVar34 * 2);
    local_238 = local_130;
  }
  puVar11 = &local_238;
  if (local_274 != 0) {
    puVar22 = (undefined4 *)(iVar28 - (uVar32 & 0xfffffffe));
    puVar15 = &local_12e;
    puVar23 = puVar22;
    do {
      puVar24 = puVar23 + 4;
      uVar37 = puVar23[1];
      uVar7 = puVar23[2];
      uVar10 = puVar23[3];
      *puVar15 = *puVar23;
      puVar15[1] = uVar37;
      puVar15[2] = uVar7;
      puVar15[3] = uVar10;
      puVar15 = puVar15 + 4;
      puVar23 = puVar24;
    } while (puVar24 != puVar22 + 0x10);
  }
  if (bVar45) {
    if (local_254 < iVar27 + iVar38) {
      iVar4 = local_254 - iVar38;
    }
    else {
      iVar4 = (iVar27 + iVar38) - iVar38;
    }
    puVar20 = (uint *)(iVar28 + (0x20 - uVar34) * 2);
    iVar4 = iVar4 >> (uVar30 & 0xff);
    puVar14 = local_ee;
    puVar17 = puVar20;
    do {
      puVar21 = puVar17 + 4;
      uVar16 = puVar17[1];
      uVar9 = puVar17[2];
      uVar13 = puVar17[3];
      *puVar14 = *puVar17;
      puVar14[1] = uVar16;
      puVar14[2] = uVar9;
      puVar14[3] = uVar13;
      puVar14 = puVar14 + 4;
      puVar17 = puVar21;
    } while (puVar21 != puVar20 + 0x10);
    uVar9 = (uint)*(ushort *)(iVar28 + ((iVar4 + 0x1f) - uVar34) * 2);
    if (0 < -iVar4 + 0x20) {
      puVar8 = &local_130 + iVar4 + 0x21;
      do {
        *(uint *)puVar8 = uVar9 * 0x10001;
        puVar18 = puVar8 + 4;
        *(uint *)(puVar8 + 2) =
             ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
             (uint)CARRY4(uVar9 * 0x10000,uVar9);
        puVar8 = puVar18;
      } while (puVar18 != (ushort *)((int)local_e6 + ((-iVar4 + 0x1fU & 0xfffffffc) + iVar4) * 2));
    }
  }
  if (local_284 != 0) {
    iVar4 = iVar28;
    puVar8 = puVar11;
    do {
      puVar18 = (ushort *)(iVar4 + -2);
      iVar4 = iVar4 + uVar34 * 2;
      puVar8 = puVar8 + 1;
      *puVar8 = *puVar18;
    } while (puVar8 != (ushort *)((int)&local_1fa + 2));
  }
  if (local_26c == 0) {
    if (*(char *)(iVar31 + 0x14) == '\x01') {
      uVar9 = local_27c | local_284;
      if ((local_274 != 0 || bVar45) || uVar9 != 0) {
        uVar13 = local_284;
        goto LAB_0020457c;
      }
LAB_0020471e:
      local_238 = 0x200;
      local_12e = 0x2000200;
      local_12a = 0x2000200;
      local_126[0] = 0x2000200;
      local_126[1] = 0x2000200;
      local_126[2] = 0x2000200;
      local_126[3] = 0x2000200;
      local_126[4] = 0x2000200;
      local_126[5] = 0x2000200;
      local_126[6] = 0x2000200;
      local_126[7] = 0x2000200;
      local_126[8] = 0x2000200;
      local_126[9] = 0x2000200;
      local_126[10] = 0x2000200;
      local_126[0xb] = 0x2000200;
      local_126[0xc] = 0x2000200;
      local_126[0xd] = 0x2000200;
      local_ee[0] = 0x2000200;
      local_ee[1] = 0x2000200;
      local_e6[0] = 0x2000200;
      local_e6[1] = 0x2000200;
      local_e6[2] = 0x2000200;
      local_e6[3] = 0x2000200;
      local_e6[4] = 0x2000200;
      local_e6[5] = 0x2000200;
      local_e6[6] = 0x2000200;
      local_e6[7] = 0x2000200;
      local_e6[8] = 0x2000200;
      local_e6[9] = 0x2000200;
      local_e6[10] = 0x2000200;
      local_e6[0xb] = 0x2000200;
      local_e6[0xc] = 0x2000200;
      local_b2 = 0x2000200;
      local_1f6[0] = 0x2000200;
      local_1f6[1] = 0x2000200;
      local_1f6[2] = 0x2000200;
      local_1f6[3] = 0x2000200;
      local_1f6[4] = 0x2000200;
      local_1f6[5] = 0x2000200;
      local_1f6[6] = 0x2000200;
      local_1f6[7] = 0x2000200;
      local_1f6[8] = 0x2000200;
      local_1f6[9] = 0x2000200;
      local_1f6[10] = 0x2000200;
      local_1f6[0xb] = 0x2000200;
      local_274 = 0;
      local_1f6[0xc] = 0x2000200;
      local_1f6[0xd] = 0x2000200;
      local_1f6[0xe] = 0x2000200;
      local_1ba = 0x2000200;
      local_27c = 0;
      goto LAB_00203d9e;
    }
LAB_002040b2:
    if (local_284 != 0) {
      uVar9 = local_1fa >> 0x10;
      local_1f6[0] = uVar9 * 0x10001;
      local_1f6[1] = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                     (uint)CARRY4(uVar9 * 0x10000,uVar9);
      local_1f6[3] = local_1f6[1];
      local_1f6[5] = local_1f6[1];
      local_1f6[7] = local_1f6[1];
      local_1f6[9] = local_1f6[1];
      local_1f6[0xb] = local_1f6[1];
      local_1f6[0xd] = local_1f6[1];
      local_1ba = local_1f6[1];
      local_1f6[2] = local_1f6[0];
      local_1f6[4] = local_1f6[0];
      local_1f6[6] = local_1f6[0];
      local_1f6[8] = local_1f6[0];
      local_1f6[10] = local_1f6[0];
      local_1f6[0xc] = local_1f6[0];
      local_1f6[0xe] = local_1f6[0];
      goto joined_r0x0020412a;
    }
    if (local_27c != 0) {
LAB_002044ce:
      uVar9 = (uint)local_238;
      local_236 = uVar9 * 0x10001;
      local_232 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                  (uint)CARRY4(uVar9 * 0x10000,uVar9);
      local_226 = local_236;
      local_22a = local_232;
      local_22e = local_236;
      local_222 = local_232;
      local_21e = local_236;
      local_21a = local_232;
      local_216 = local_236;
      local_212 = local_232;
      local_20e = local_236;
      local_20a = local_232;
      local_206 = local_236;
      local_202 = local_232;
      local_1fe = local_236;
      local_1fa = local_232;
      local_1f6[0] = local_236;
      local_1f6[1] = local_232;
      local_1f6[2] = local_236;
      local_1f6[3] = local_232;
      local_1f6[4] = local_236;
      local_1f6[5] = local_232;
      local_1f6[6] = local_236;
      local_1f6[7] = local_232;
      local_1f6[8] = local_236;
      local_1f6[9] = local_232;
      local_1f6[10] = local_236;
      local_1f6[0xb] = local_232;
      local_1f6[0xc] = local_236;
      local_1f6[0xd] = local_232;
      local_1f6[0xe] = local_236;
      local_1ba = local_232;
      uVar9 = (uint)local_238;
      goto LAB_00203e18;
    }
    if (local_274 != 0) {
      local_238 = (ushort)local_12e;
      goto LAB_002044ce;
    }
    if (!bVar45) goto LAB_0020471e;
    uVar9 = local_ee[0] & 0xffff;
    uVar13 = local_ee[0] & 0xffff;
    local_238 = (ushort)local_ee[0];
    local_126[0] = uVar13 * 0x10001;
    local_232 = ((uVar13 / 1 + (uint)CARRY4(local_ee[0] * 0x10000,uVar13)) * 0x10000 | uVar13 / 1) +
                (uint)CARRY4(local_ee[0] * 0x10000,uVar13);
    local_126[2] = local_126[0];
    local_126[1] = local_232;
    local_126[3] = local_232;
    local_126[5] = local_232;
    local_126[7] = local_232;
    local_126[9] = local_232;
    local_126[0xb] = local_232;
    local_126[0xd] = local_232;
    local_126[4] = local_126[0];
    local_126[6] = local_126[0];
    local_126[8] = local_126[0];
    local_126[10] = local_126[0];
    local_126[0xc] = local_126[0];
    local_236 = local_126[0];
    local_12e = local_126[0];
    local_12a = local_232;
    local_22e = local_126[0];
    local_22a = local_232;
    local_226 = local_126[0];
    local_222 = local_232;
    local_21e = local_126[0];
    local_21a = local_232;
    local_216 = local_126[0];
    local_212 = local_232;
    local_20e = local_126[0];
    local_20a = local_232;
    local_206 = local_126[0];
    local_202 = local_232;
    local_1fe = local_126[0];
    local_1fa = local_232;
    local_1f6[0] = local_126[0];
    local_1f6[1] = local_232;
    local_1f6[2] = local_126[0];
    local_1f6[3] = local_232;
    local_1f6[4] = local_126[0];
    local_1f6[5] = local_232;
    local_1f6[6] = local_126[0];
    local_1f6[7] = local_232;
    local_1f6[8] = local_126[0];
    local_1f6[9] = local_232;
    local_1f6[10] = local_126[0];
    local_1f6[0xb] = local_232;
    local_1f6[0xc] = local_126[0];
    local_1f6[0xd] = local_232;
    local_1f6[0xe] = local_126[0];
    local_1ba = local_232;
  }
  else {
    if (0 < iVar26) {
      iVar4 = iVar28 + uVar34 * 0x40;
      puVar14 = local_1f6;
      do {
        puVar2 = (undefined2 *)(iVar4 + -2);
        iVar4 = iVar4 + uVar34 * 2;
        puVar17 = (uint *)((int)puVar14 + 2);
        *(undefined2 *)puVar14 = *puVar2;
        puVar14 = puVar17;
      } while (puVar17 != (uint *)((int)local_1f6 + iVar26 * 2));
    }
    uVar9 = (uint)*(ushort *)(iVar28 + (uVar34 * (iVar26 + 0x1f) + -1) * 2);
    if (0 < -iVar26 + 0x20) {
      puVar8 = puVar11 + iVar26 + 0x21;
      do {
        *(uint *)puVar8 = uVar9 * 0x10001;
        puVar18 = puVar8 + 4;
        *(uint *)(puVar8 + 2) =
             ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
             (uint)CARRY4(uVar9 * 0x10000,uVar9);
        puVar8 = puVar18;
      } while (local_1b2 + (-iVar26 + 0x1fU & 0xfffffffc) + iVar26 + -0x1e != puVar18);
    }
    if (*(char *)(iVar31 + 0x14) == '\x01') {
      uVar9 = local_27c | local_284 | 1;
      uVar13 = local_284 | 1;
LAB_0020457c:
      iVar4 = *(int *)(iVar41 + 0x3340);
      iVar27 = (0x40 << (uVar30 & 0xff)) + param_2;
      if (iVar27 < iVar4) {
        local_254 = 0x40;
        iVar31 = iVar27;
      }
      else {
        iVar31 = (int)(iVar4 - param_2) >> (uVar30 & 0xff);
      }
      iVar42 = *(int *)(iVar41 + 0x3344);
      if (iVar4 <= iVar27) {
        local_254 = iVar31;
      }
      if ((int)((0x40 << (uVar25 & 0xff)) + param_3) < iVar42) {
        local_258 = 0x40;
      }
      else {
        local_258 = (int)(iVar42 - param_3) >> (uVar25 & 0xff);
      }
      if (local_26c == 0) {
        if (!bVar45) {
          if (iVar38 < iVar4) {
            local_254 = 0x20;
          }
          else {
            local_254 = (int)(iVar4 - param_2) >> (uVar30 & 0xff);
          }
        }
        if (iVar5 < iVar42) {
          local_258 = 0x20;
        }
        else {
          local_258 = (int)(iVar42 - param_3) >> (uVar25 & 0xff);
        }
        if (uVar9 != 0) {
          iVar26 = 0x1f;
          goto LAB_002045dc;
        }
        if (0 < local_254) {
          uVar9 = *(uint *)(iVar41 + 0x331c);
          iVar26 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar5 = iVar35 * ((int)((-1 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff));
          iVar4 = 0;
          do {
            cVar12 = *(char *)((((int)((iVar4 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)) +
                               iVar5) * 0xc + iVar26 + 10);
            if (cVar12 == '\0') {
              if (iVar4 == 0) goto LAB_00204c76;
              iVar4 = iVar4 + -1;
              cVar12 = *(char *)((((int)((iVar4 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)) +
                                 iVar5) * 0xc + iVar26 + 10);
              goto LAB_00204c3e;
            }
            iVar4 = iVar4 + 1;
          } while (local_254 != iVar4);
          iVar4 = local_254 + -1;
LAB_00204c3e:
          if ((int)param_2 < 1) {
            while( true ) {
              iVar27 = iVar4 + -1;
              if (cVar12 != '\0') {
                local_1b2[iVar4 + 0x42] = *(ushort *)((int)local_126 + iVar4 * 2 + -6);
              }
              if (iVar27 == -1) break;
              cVar12 = *(char *)((((int)((iVar27 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)) +
                                 iVar5) * 0xc + iVar26 + 10);
              iVar4 = iVar27;
            }
            local_130 = (ushort)local_12e;
          }
          else {
            while( true ) {
              if (cVar12 != '\0') {
                local_1b2[iVar4 + 0x42] = *(ushort *)((int)local_126 + iVar4 * 2 + -6);
              }
              if (iVar4 == -1) break;
              cVar12 = *(char *)((((int)((iVar4 + -1 << (uVar30 & 0xff)) + param_2) >>
                                  (uVar9 & 0xff)) + iVar5) * 0xc + iVar26 + 10);
              iVar4 = iVar4 + -1;
            }
          }
        }
LAB_00204c76:
        local_238 = local_130;
LAB_00204c7a:
        uVar9 = (uint)local_238;
        local_236 = uVar9 * 0x10001;
        local_232 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                    (uint)CARRY4(uVar9,uVar9 * 0x10000);
        local_226 = local_236;
        local_22a = local_232;
        local_22e = local_236;
        local_222 = local_232;
        local_21e = local_236;
        local_21a = local_232;
        local_216 = local_236;
        local_212 = local_232;
        local_20e = local_236;
        local_20a = local_232;
        local_206 = local_236;
        local_202 = local_232;
        local_1fe = local_236;
        local_1fa = local_232;
      }
      else {
        iVar26 = iVar26 + 0x1f;
        if (!bVar45) {
          if (iVar38 < iVar4) {
            local_254 = 0x20;
          }
          else {
            local_254 = (int)(iVar4 - param_2) >> (uVar30 & 0xff);
          }
        }
        if (iVar26 < 0) {
          local_264 = (-1 << (uVar30 & 0xff)) + param_2;
          uVar9 = *(uint *)(iVar41 + 0x331c);
          local_250 = *(int *)(param_1 + 0xda0);
          iVar5 = *(int *)(local_250 + 0x10);
          iVar4 = local_264 >> (uVar9 & 0xff);
        }
        else {
LAB_002045dc:
          local_264 = (-1 << (uVar30 & 0xff)) + param_2;
          uVar9 = *(uint *)(iVar41 + 0x331c);
          local_250 = *(int *)(param_1 + 0xda0);
          iVar5 = *(int *)(local_250 + 0x10);
          iVar4 = local_264 >> (uVar9 & 0xff);
          if (iVar35 == 1) {
            do {
              iVar27 = iVar26 << (uVar25 & 0xff);
              iVar26 = iVar26 + -1;
              if (*(char *)((((int)(iVar27 + param_3) >> (uVar9 & 0xff)) + iVar4) * 0xc + iVar5 + 10
                           ) == '\0') goto LAB_00204636;
            } while (iVar26 != -1);
          }
          else {
            do {
              iVar27 = iVar26 << (uVar25 & 0xff);
              iVar26 = iVar26 + -1;
              if (*(char *)((iVar35 * ((int)(iVar27 + param_3) >> (uVar9 & 0xff)) + iVar4) * 0xc +
                            iVar5 + 10) == '\0') goto LAB_00204636;
            } while (iVar26 != -1);
          }
        }
        if (*(char *)((iVar35 * ((int)((iVar26 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff)) +
                      iVar4) * 0xc + iVar5 + 10) != '\0') {
          if (local_254 < 1) {
            iVar27 = -1;
            iVar26 = 0;
            iVar31 = iVar35 * ((int)((-1 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff));
            cVar12 = *(char *)((iVar31 + iVar4) * 0xc + iVar5 + 10);
          }
          else {
            iVar31 = iVar35 * ((int)((-1 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff));
            iVar26 = 0;
            do {
              iVar27 = iVar26;
              cVar12 = *(char *)((((int)((iVar27 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)) +
                                 iVar31) * 0xc + iVar5 + 10);
              if (cVar12 == '\0') {
                cVar12 = *(char *)((((int)(param_2 + (iVar27 + -1 << (uVar30 & 0xff))) >>
                                    (uVar9 & 0xff)) + iVar31) * 0xc + iVar5 + 10);
                iVar26 = iVar27;
                iVar27 = iVar27 + -1;
                break;
              }
              iVar26 = iVar27 + 1;
            } while (iVar26 != local_254);
          }
          puVar8 = &local_130 + iVar26 + 1;
          while( true ) {
            if (cVar12 != '\0') {
              puVar8[-1] = *puVar8;
            }
            puVar8 = puVar8 + -1;
            if (iVar27 == -1) break;
            cVar12 = *(char *)((((int)((iVar27 + -1 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)
                                ) + iVar31) * 0xc + iVar5 + 10);
            iVar27 = iVar27 + -1;
          }
        }
LAB_00204636:
        local_238 = local_130;
        if (uVar13 == 0) goto LAB_00204c7a;
        uVar13 = (uint)local_130;
        iVar26 = uVar13 * 0x10001;
        iVar27 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1) +
                 (uint)CARRY4(uVar13 * 0x10000,uVar13);
        if (0 < local_258) {
          if (iVar35 == 1) {
            iVar31 = 0;
            puVar8 = puVar6;
            while( true ) {
              if (*(char *)((((int)((iVar31 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff)) +
                            iVar4) * 0xc + iVar5 + 10) == '\0') {
                uVar9 = (uint)puVar8[3];
                iVar26 = uVar9 * 0x10001;
                iVar27 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                         (uint)CARRY4(uVar9 * 0x10000,uVar9);
              }
              else {
                *(int *)puVar8 = iVar26;
                *(int *)(puVar8 + 2) = iVar27;
              }
              iVar31 = iVar31 + 4;
              puVar8 = puVar8 + 4;
              if (local_258 <= iVar31) break;
              uVar9 = *(uint *)(iVar41 + 0x331c);
              iVar5 = *(int *)(local_250 + 0x10);
              iVar4 = local_264 >> (uVar9 & 0xff);
            }
          }
          else {
            iVar31 = 0;
            puVar8 = puVar6;
            while( true ) {
              if (*(char *)((iVar35 * ((int)((iVar31 << (uVar25 & 0xff)) + param_3) >>
                                      (uVar9 & 0xff)) + iVar4) * 0xc + iVar5 + 10) == '\0') {
                uVar9 = (uint)puVar8[3];
                iVar26 = uVar9 * 0x10001;
                iVar27 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                         (uint)CARRY4(uVar9 * 0x10000,uVar9);
              }
              else {
                *(int *)puVar8 = iVar26;
                *(int *)(puVar8 + 2) = iVar27;
              }
              iVar31 = iVar31 + 4;
              puVar8 = puVar8 + 4;
              if (local_258 <= iVar31) break;
              uVar9 = *(uint *)(iVar41 + 0x331c);
              iVar5 = *(int *)(local_250 + 0x10);
              iVar4 = local_264 >> (uVar9 & 0xff);
            }
          }
        }
        if (local_284 == 0) goto LAB_00204c7a;
      }
      if (local_26c == 0) {
        uVar9 = local_1fa >> 0x10;
        local_1f6[0] = uVar9 * 0x10001;
        local_1f6[1] = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                       (uint)CARRY4(uVar9 * 0x10000,uVar9);
        local_1f6[2] = local_1f6[0];
        local_1f6[3] = local_1f6[1];
        local_1f6[4] = local_1f6[0];
        local_1f6[5] = local_1f6[1];
        local_1f6[6] = local_1f6[0];
        local_1f6[7] = local_1f6[1];
        local_1f6[8] = local_1f6[0];
        local_1f6[9] = local_1f6[1];
        local_1f6[10] = local_1f6[0];
        local_1f6[0xb] = local_1f6[1];
        local_1f6[0xc] = local_1f6[0];
        local_1f6[0xd] = local_1f6[1];
        local_1f6[0xe] = local_1f6[0];
        local_1ba = local_1f6[1];
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < local_258) {
            memset(puVar6,0,((local_258 - 1U >> 2) + 1) * 8);
          }
        }
        else {
          uVar9 = (uint)puVar6[local_258 + 0x7fffffff];
          iVar4 = uVar9 * 0x10001;
          iVar5 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                  (uint)CARRY4(uVar9 * 0x10000,uVar9);
          uVar9 = local_258 - 1;
          if (-1 < (int)uVar9) {
            iVar27 = *(int *)(param_1 + 0xda0);
            iVar26 = (-1 << (uVar30 & 0xff)) + param_2;
            if (iVar35 == 1) {
              puVar8 = puVar11 + local_258 + 0x7ffffffd;
              iVar31 = local_258 + -4;
              do {
                if (*(char *)((((int)((iVar31 << (uVar25 & 0xff)) + param_3) >>
                               (*(uint *)(iVar41 + 0x331c) & 0xff)) +
                              (iVar26 >> (*(uint *)(iVar41 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar27 + 0x10) + 10) == '\0') {
                  uVar13 = (uint)*puVar8;
                  iVar4 = uVar13 * 0x10001;
                  iVar5 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                          uVar13 / 1) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
                }
                else {
                  *(int *)puVar8 = iVar4;
                  *(int *)(puVar8 + 2) = iVar5;
                }
                iVar31 = iVar31 + -4;
                puVar8 = puVar8 + -4;
              } while (iVar31 != (local_258 + -8) - (uVar9 & 0xfffffffc));
            }
            else {
              puVar8 = puVar11 + local_258 + 0x7ffffffd;
              do {
                if (*(char *)((iVar35 * ((int)((uVar9 - 3 << (uVar25 & 0xff)) + param_3) >>
                                        (*(uint *)(iVar41 + 0x331c) & 0xff)) +
                              (iVar26 >> (*(uint *)(iVar41 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar27 + 0x10) + 10) == '\0') {
                  uVar13 = (uint)*puVar8;
                  iVar4 = uVar13 * 0x10001;
                  iVar5 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 |
                          uVar13 / 1) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
                }
                else {
                  *(int *)puVar8 = iVar4;
                  *(int *)(puVar8 + 2) = iVar5;
                }
                uVar9 = uVar9 - 4;
                puVar8 = puVar8 + -4;
              } while (-1 < (int)uVar9);
            }
          }
        }
        if (param_3 != 0) goto LAB_00204d1e;
      }
      else {
        uVar9 = (uint)puVar6[local_258 + 0x7fffffff];
        iVar4 = uVar9 * 0x10001;
        iVar5 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                (uint)CARRY4(uVar9 * 0x10000,uVar9);
        iVar26 = local_258 + -1;
        if (iVar26 < 0) {
          uVar9 = *(uint *)(iVar41 + 0x331c);
          iVar27 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar31 = (int)((-1 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff);
        }
        else {
          iVar42 = *(int *)(param_1 + 0xda0);
          iVar38 = (-1 << (uVar30 & 0xff)) + param_2;
          uVar9 = *(uint *)(iVar41 + 0x331c);
          iVar27 = *(int *)(iVar42 + 0x10);
          if (iVar35 == 1) {
            puVar8 = puVar11 + local_258 + 0x7ffffffd;
            iVar31 = iVar38 >> (uVar9 & 0xff);
            do {
              if (*(char *)((((int)((iVar26 + -3 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff)) +
                            iVar31) * 0xc + iVar27 + 10) == '\0') {
                uVar13 = (uint)*puVar8;
                iVar4 = uVar13 * 0x10001;
                iVar5 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1
                        ) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
              }
              else {
                *(int *)puVar8 = iVar4;
                *(int *)(puVar8 + 2) = iVar5;
                uVar9 = *(uint *)(iVar41 + 0x331c);
                iVar27 = *(int *)(iVar42 + 0x10);
                iVar31 = iVar38 >> (uVar9 & 0xff);
              }
              iVar26 = iVar26 + -4;
              puVar8 = puVar8 + -4;
            } while (-1 < iVar26);
          }
          else {
            puVar8 = puVar11 + local_258 + -0x80000000;
            iVar31 = iVar38 >> (uVar9 & 0xff);
            do {
              if (*(char *)((iVar35 * ((int)((iVar26 + -3 << (uVar25 & 0xff)) + param_3) >>
                                      (uVar9 & 0xff)) + iVar31) * 0xc + iVar27 + 10) == '\0') {
                uVar13 = (uint)puVar8[-3];
                iVar4 = uVar13 * 0x10001;
                iVar5 = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1
                        ) + (uint)CARRY4(uVar13 * 0x10000,uVar13);
              }
              else {
                *(int *)(puVar8 + -3) = iVar4;
                *(int *)(puVar8 + -1) = iVar5;
                uVar9 = *(uint *)(iVar41 + 0x331c);
                iVar27 = *(int *)(iVar42 + 0x10);
                iVar31 = iVar38 >> (uVar9 & 0xff);
              }
              iVar26 = iVar26 + -4;
              puVar8 = puVar8 + -4;
            } while (-1 < iVar26);
          }
        }
        if (*(char *)((iVar35 * ((int)((-1 << (uVar25 & 0xff)) + param_3) >> (uVar9 & 0xff)) +
                      iVar31) * 0xc + iVar27 + 10) != '\0') {
          local_238 = (ushort)local_236;
        }
LAB_00204d1e:
        uVar9 = (uint)local_238;
        iVar4 = uVar9 * 0x10001;
        iVar5 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                (uint)CARRY4(uVar9 * 0x10000,uVar9);
        if (0 < local_254) {
          piVar29 = &local_12e;
          iVar26 = 0;
          iVar27 = *(int *)(param_1 + 0xda0);
          iVar31 = (-1 << (uVar25 & 0xff)) + param_3;
          if (iVar35 == 1) {
            do {
              uVar9 = *(uint *)(iVar41 + 0x331c);
              if (*(char *)((((int)((iVar26 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff)) +
                            (iVar31 >> (uVar9 & 0xff))) * 0xc + *(int *)(iVar27 + 0x10) + 10) ==
                  '\0') {
                uVar9 = (uint)*(ushort *)((int)piVar29 + 6);
                iVar4 = uVar9 * 0x10001;
                iVar5 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                        (uint)CARRY4(uVar9 * 0x10000,uVar9);
              }
              else {
                *piVar29 = iVar4;
                piVar29[1] = iVar5;
              }
              iVar26 = iVar26 + 4;
              piVar29 = piVar29 + 2;
            } while (iVar26 < local_254);
          }
          else {
            do {
              uVar9 = *(uint *)(iVar41 + 0x331c);
              if (*(char *)((iVar35 * (iVar31 >> (uVar9 & 0xff)) +
                            ((int)((iVar26 << (uVar30 & 0xff)) + param_2) >> (uVar9 & 0xff))) * 0xc
                            + *(int *)(iVar27 + 0x10) + 10) == '\0') {
                uVar9 = (uint)*(ushort *)((int)piVar29 + 6);
                iVar4 = uVar9 * 0x10001;
                iVar5 = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                        (uint)CARRY4(uVar9 * 0x10000,uVar9);
              }
              else {
                *piVar29 = iVar4;
                piVar29[1] = iVar5;
              }
              iVar26 = iVar26 + 4;
              piVar29 = piVar29 + 2;
            } while (iVar26 < local_254);
          }
        }
      }
      if (local_26c == 0) goto LAB_002040b2;
    }
    if (local_284 == 0) {
LAB_00203d9e:
      uVar9 = local_1f6[0] & 0xffff;
      local_236 = uVar9 * 0x10001;
      local_232 = ((uVar9 / 1 + (uint)CARRY4(local_1f6[0] * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                  (uint)CARRY4(local_1f6[0] * 0x10000,uVar9);
      local_226 = local_236;
      local_22a = local_232;
      local_22e = local_236;
      local_222 = local_232;
      local_21e = local_236;
      local_21a = local_232;
      local_216 = local_236;
      local_212 = local_232;
      local_20e = local_236;
      local_20a = local_232;
      local_206 = local_236;
      local_202 = local_232;
      local_1fe = local_236;
      local_1fa = local_232;
    }
joined_r0x0020412a:
    if (local_27c == 0) {
      uVar9 = local_236 & 0xffff;
      local_238 = (ushort)local_236;
    }
    else {
      uVar9 = (uint)local_238;
    }
LAB_00203e18:
    if (local_274 == 0) {
      local_126[0] = uVar9 * 0x10001;
      local_126[1] = ((uVar9 / 1 + (uint)CARRY4(uVar9 * 0x10000,uVar9)) * 0x10000 | uVar9 / 1) +
                     (uint)CARRY4(uVar9 * 0x10000,uVar9);
      local_126[2] = local_126[0];
      local_126[4] = local_126[0];
      local_126[6] = local_126[0];
      local_126[8] = local_126[0];
      local_126[10] = local_126[0];
      local_126[0xc] = local_126[0];
      local_126[3] = local_126[1];
      local_126[5] = local_126[1];
      local_126[7] = local_126[1];
      local_126[9] = local_126[1];
      local_126[0xb] = local_126[1];
      local_126[0xd] = local_126[1];
      local_12e = local_126[0];
      local_12a = local_126[1];
    }
    if (!bVar45) {
      uVar13 = local_126[0xd] >> 0x10;
      local_ee[0] = uVar13 * 0x10001;
      local_ee[1] = ((uVar13 / 1 + (uint)CARRY4(uVar13 * 0x10000,uVar13)) * 0x10000 | uVar13 / 1) +
                    (uint)CARRY4(uVar13 * 0x10000,uVar13);
      local_e6[0] = local_ee[0];
      local_e6[2] = local_ee[0];
      local_e6[4] = local_ee[0];
      local_e6[6] = local_ee[0];
      local_e6[8] = local_ee[0];
      local_e6[10] = local_ee[0];
      local_e6[0xc] = local_ee[0];
      local_e6[1] = local_ee[1];
      local_e6[3] = local_ee[1];
      local_e6[5] = local_ee[1];
      local_e6[7] = local_ee[1];
      local_e6[9] = local_ee[1];
      local_e6[0xb] = local_ee[1];
      local_b2 = local_ee[1];
    }
  }
  local_130 = (ushort)uVar9;
  if ((*(int *)(iVar41 + 0x3338) != 0) || ((param_4 != 0 && (*(int *)(iVar41 + 4) != 3)))) {
    if (local_25c == 0) {
      puVar8 = (ushort *)&local_12e;
      goto LAB_00204146;
    }
    if (local_25c == 1) goto LAB_00204086;
    goto LAB_0020404c;
  }
  if (local_25c == 1) {
LAB_00204086:
    (**(code **)(param_1 + 0x16e8))(iVar28,&local_12e,puVar6,uVar34,5,param_4);
    return;
  }
  iVar4 = local_25c + -0x1a;
  iVar5 = local_25c + -10;
  puVar8 = (ushort *)&local_12e;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar5 <= iVar4) {
    iVar4 = iVar5;
  }
  if (iVar4 != 0) {
    uVar13 = (uint)uStack_b0;
    if (*(char *)(iVar41 + 0x3305) != '\0' && param_4 == 0) {
      iVar4 = uVar9 + uVar13 + (local_126[0xd] >> 0x10) * -2;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      uVar16 = (uint)uStack_1b8;
      if (iVar4 < 0x20) {
        iVar4 = uVar16 + uVar9 + (local_1fa >> 0x10) * -2;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0x20) {
          puVar8 = &local_ac;
          iVar4 = uVar9 * 0x3f + uVar13 + 0x20;
          local_ac = local_130;
          local_2c = uStack_b0;
          do {
            puVar8 = puVar8 + 1;
            *puVar8 = (ushort)(iVar4 >> 6);
            iVar4 = iVar4 + (uVar13 - uVar9);
          } while (puVar8 != local_aa + 0x3e);
          iVar4 = 0x3f;
          while( true ) {
            iVar26 = 0x40 - iVar4;
            iVar5 = uVar9 * iVar4;
            iVar4 = iVar4 + -1;
            puVar11 = puVar11 + 1;
            *puVar11 = (ushort)((int)(uVar16 * iVar26 + iVar5 + 0x20) >> 6);
            if (iVar4 == 0) break;
            uVar9 = (uint)local_238;
            uVar16 = local_1ba >> 0x10;
          }
          puVar8 = local_aa;
          goto LAB_00204046;
        }
      }
    }
    uVar16 = (uint)uStack_1b8;
    local_2c = uStack_b0;
    local_134 = uStack_1b8;
    iVar4 = 0x3c;
    uVar13 = local_1ba & 0xffff;
    do {
      iVar5 = uVar16 + uVar13 * 2;
      uVar16 = (uint)*(ushort *)((int)local_1f6 + iVar4 * 2 + -0x3e);
      uVar25 = (uint)*(ushort *)((int)local_1f6 + iVar4 * 2 + -0x40);
      local_1b2[iVar4 + 2] = (ushort)((int)(iVar5 + uVar16 + 2) >> 2);
      local_1b2[iVar4 + 1] = (ushort)((int)(uVar13 + uVar16 * 2 + uVar25 + 2) >> 2);
      bVar45 = iVar4 != 0;
      iVar4 = iVar4 + -2;
      uVar13 = uVar25;
    } while (bVar45);
    puVar8 = local_1b2 + 1;
    do {
      puVar18 = puVar6 + -1;
      puVar8 = puVar8 + -1;
      *puVar8 = (ushort)((int)((uint)puVar6[1] + (uint)*puVar6 * 2 + (uint)*puVar18 + 2) >> 2);
      puVar6 = puVar18;
    } while (puVar11 != puVar18);
    uVar13 = (uint)uStack_b0;
    local_1b4 = (ushort)(((local_236 & 0xffff) + uVar9 * 2 + (local_12e & 0xffff) + 2 & 0x3ffff) >>
                        2);
    local_ac = local_1b4;
    uVar9 = local_b2 & 0xffff;
    iVar4 = 0x3c;
    do {
      iVar5 = uVar13 + uVar9 * 2;
      uVar13 = (uint)*(ushort *)((int)local_126 + iVar4 * 2 + -6);
      uVar3 = local_1b2[iVar4 + 0x42];
      local_aa[iVar4 + 2] = (ushort)((int)(iVar5 + uVar13 + 2) >> 2);
      local_aa[iVar4 + 1] = (ushort)((int)(uVar9 + uVar13 * 2 + (uint)uVar3 + 2) >> 2);
      bVar45 = iVar4 != 0;
      uVar9 = (uint)uVar3;
      iVar4 = iVar4 + -2;
    } while (bVar45);
    puVar6 = local_aa + 1;
    puVar11 = (ushort *)&local_12e;
    do {
      puVar8 = puVar11 + -1;
      puVar6 = puVar6 + -1;
      *puVar6 = (ushort)((int)((uint)puVar11[1] + (uint)*puVar11 * 2 + (uint)*puVar8 + 2) >> 2);
      puVar11 = puVar8;
    } while (puVar8 != &local_130);
    puVar8 = local_aa;
    puVar6 = local_1b2;
  }
LAB_00204046:
  if (local_25c == 0) {
LAB_00204146:
    (**(code **)(param_1 + 0x16e4))(iVar28,puVar8,puVar6,uVar34);
    return;
  }
LAB_0020404c:
  (**(code **)(param_1 + 0x16f8))(iVar28);
  return;
}
