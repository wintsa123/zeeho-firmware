// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、undefined1、CARRY4、VectorShiftRight，操作全局量 DAT_00007a3c、LAB_002029f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00202020
// 地址：0x202020
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00202020(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  ushort *puVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  bool bVar43;
  undefined8 uVar44;
  uint *local_290;
  uint local_288;
  uint local_27c;
  uint local_278;
  int local_274;
  uint local_26c;
  int local_264;
  int local_258;
  int local_254;
  uint local_250;
  int local_24c;
  int local_248;
  ushort local_23c [2];
  undefined1 local_238 [2];
  undefined4 local_236;
  undefined4 local_232;
  undefined4 local_22e;
  undefined4 local_22a;
  undefined4 local_226;
  undefined4 local_222;
  undefined4 local_21e;
  undefined4 local_21a;
  uint local_216 [7];
  uint local_1fa;
  ushort uStack_1f8;
  undefined2 local_1b4;
  undefined2 local_1b2;
  undefined2 local_1b0;
  undefined2 local_1ae;
  undefined2 local_1ac;
  undefined2 local_1aa;
  undefined2 local_1a8;
  undefined2 local_1a6;
  undefined2 local_1a4;
  undefined2 local_1a2;
  undefined2 local_1a0;
  undefined2 local_19e;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined2 local_198;
  undefined2 local_196;
  undefined2 local_194;
  undefined2 local_192;
  undefined2 local_190;
  undefined2 local_18e;
  undefined2 local_18c;
  undefined2 local_18a;
  undefined2 local_188;
  undefined2 local_186;
  undefined2 local_184;
  undefined2 local_182;
  undefined2 local_180;
  undefined2 local_17e;
  undefined2 local_17c;
  undefined2 local_17a;
  undefined2 local_178;
  undefined2 local_176;
  ushort local_174;
  ushort local_130;
  uint local_12e;
  uint local_12a;
  ushort uStack_128;
  uint local_126;
  uint local_122;
  uint local_11e;
  uint local_11a;
  uint local_116;
  uint local_112;
  int local_10e;
  int local_10a;
  int local_106;
  int local_102;
  int local_fe;
  int local_fa;
  int local_f6;
  int local_f2;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  ushort local_6c;

  iVar34 = *(int *)(param_1 + 0xb4);
  uVar3 = *(uint *)(iVar34 + 0x336c);
  iVar19 = iVar34 + param_4 * 4;
  uVar15 = *(uint *)(iVar34 + 0x3310);
  uVar25 = *(uint *)(iVar19 + 0x3370);
  uVar22 = *(uint *)(iVar19 + 0x337c);
  uVar32 = (int)param_3 >> (uVar15 & 0xff) & uVar3;
  uVar27 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  iVar36 = uVar3 + 2;
  iVar4 = iVar36 * uVar32;
  uVar28 = uVar27 >> 1;
  local_264 = *(int *)(param_1 + 0xb8);
  uVar20 = (int)param_2 >> (uVar15 & 0xff) & uVar3;
  iVar29 = *(int *)(local_264 + 0x694);
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4) +
          (uVar28 * ((int)param_3 >> (uVar22 & 0xff)) + ((int)param_2 >> (uVar25 & 0xff))) * 2;
  iVar42 = *(int *)(iVar29 + (uVar20 + iVar4) * 4);
  iVar23 = 0x10 << (uVar25 & 0xff);
  iVar19 = 0x10 << (uVar22 & 0xff);
  iVar11 = *(int *)(iVar34 + 0x3364);
  iVar12 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_254 = *(int *)(iVar12 + 0x120);
  }
  else {
    local_254 = *(int *)(iVar12 + 0x124);
  }
  local_26c = *(uint *)(iVar12 + 0x7a34);
  if (local_26c != 0) {
    local_26c = (uint)(*(int *)(iVar29 + (iVar36 * ((iVar19 >> (uVar15 & 0xff)) + uVar32 & uVar3) +
                                          uVar20 + -1) * 4) < iVar42);
  }
  local_27c = *(uint *)(iVar12 + 0x7a38);
  local_288 = *(uint *)(iVar12 + 0x7a44);
  puVar31 = (ushort *)&DAT_00007a3c;
  local_278 = *(uint *)(iVar12 + 0x7a40);
  local_274 = *(int *)(&DAT_00007a3c + iVar12);
  if (local_288 != 0) {
    local_288 = (uint)(*(int *)(iVar29 + ((iVar4 - iVar36) +
                                         ((iVar23 >> (uVar15 & 0xff)) + uVar20 & uVar3)) * 4) <
                      iVar42);
  }
  iVar12 = param_3 + iVar19 * 2;
  iVar4 = iVar19 + param_3;
  if (*(int *)(iVar34 + 0x3344) < iVar12) {
    iVar12 = *(int *)(iVar34 + 0x3344) - iVar4;
  }
  else {
    iVar12 = iVar12 - iVar4;
  }
  iVar36 = param_2 + iVar23;
  iVar29 = *(int *)(iVar34 + 0x3340);
  bVar43 = *(char *)(local_264 + 0x14) == '\x01';
  if (!bVar43) {
    puVar31 = &local_130;
  }
  iVar12 = iVar12 >> (uVar22 & 0xff);
  if (bVar43) {
    uVar3 = *(uint *)(iVar34 + 0x331c);
    iVar19 = iVar19 >> (uVar3 & 0xff);
    uVar15 = (1 << (uVar3 & 0xff)) - 1;
    uVar20 = (uint)((param_2 & uVar15) == 0);
    uVar15 = (uint)((param_3 & uVar15) == 0);
    iVar42 = iVar23 >> (uVar3 & 0xff);
    if (iVar42 == 0) {
      iVar42 = 1;
    }
    if ((local_26c & uVar20) != 0) {
      iVar37 = iVar4 >> (uVar3 & 0xff);
      iVar21 = (int)(param_2 - 1) >> (uVar3 & 0xff);
      iVar8 = *(int *)(iVar34 + 0x3368) - iVar37;
      if (iVar19 <= iVar8) {
        iVar8 = iVar19;
      }
      if (iVar8 < 1) {
        local_26c = 0;
      }
      else {
        iVar17 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar11 == 1) {
          iVar21 = (iVar21 + iVar37) * 0xc;
          local_26c = 0;
          iVar37 = iVar21 + iVar17;
          do {
            pcVar1 = (char *)(iVar37 + 10);
            iVar37 = iVar37 + 0x18;
            if (*pcVar1 == '\0') {
              local_26c = 1;
            }
          } while (iVar37 != (iVar8 - 1U >> 1) * 0x18 + iVar17 + 0x18 + iVar21);
        }
        else {
          iVar41 = 0;
          iVar17 = (iVar37 * iVar11 + iVar21) * 0xc + iVar17;
          local_26c = 0;
          do {
            pcVar1 = (char *)(iVar17 + 10);
            iVar41 = iVar41 + 2;
            iVar17 = iVar17 + iVar11 * 0x18;
            if (*pcVar1 == '\0') {
              local_26c = 1;
            }
          } while (iVar41 < iVar8);
        }
      }
    }
    if (local_27c != 1) {
      uVar20 = 0;
    }
    if (uVar20 != 0) {
      iVar21 = (int)param_3 >> (uVar3 & 0xff);
      iVar8 = *(int *)(iVar34 + 0x3368) - iVar21;
      if (iVar8 <= iVar19) {
        iVar19 = iVar8;
      }
      iVar8 = (int)(param_2 - 1) >> (uVar3 & 0xff);
      if (iVar19 < 1) {
        local_27c = 0;
      }
      else {
        iVar37 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar11 == 1) {
          iVar8 = (iVar8 + iVar21) * 0xc;
          local_27c = 0;
          iVar21 = iVar8 + iVar37;
          do {
            pcVar1 = (char *)(iVar21 + 10);
            iVar21 = iVar21 + 0x18;
            if (*pcVar1 == '\0') {
              local_27c = 1;
            }
          } while ((iVar19 - 1U >> 1) * 0x18 + iVar37 + 0x18 + iVar8 != iVar21);
        }
        else {
          local_27c = 0;
          iVar17 = 0;
          iVar37 = (iVar21 * iVar11 + iVar8) * 0xc + iVar37;
          do {
            pcVar1 = (char *)(iVar37 + 10);
            iVar17 = iVar17 + 2;
            iVar37 = iVar37 + iVar11 * 0x18;
            if (*pcVar1 == '\0') {
              local_27c = 1;
            }
          } while (iVar17 < iVar19);
        }
      }
    }
    if (local_278 == 1) {
      local_278 = (uint)(*(char *)((iVar11 * ((int)(param_3 - 1) >> (uVar3 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar3 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (local_274 == 1) {
      uVar20 = uVar15;
    }
    else {
      uVar20 = 0;
    }
    if (uVar20 != 0) {
      iVar8 = (int)param_2 >> (uVar3 & 0xff);
      iVar19 = iVar11 - iVar8;
      if (iVar42 <= iVar19) {
        iVar19 = iVar42;
      }
      if (iVar19 < 1) {
        local_274 = 0;
      }
      else {
        iVar8 = (((int)(param_3 - 1) >> (uVar3 & 0xff)) * iVar11 + iVar8) * 0xc;
        iVar37 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar21 = iVar8 + iVar37;
        local_274 = 0;
        do {
          pcVar1 = (char *)(iVar21 + 10);
          iVar21 = iVar21 + 0x18;
          if (*pcVar1 == '\0') {
            local_274 = 1;
          }
        } while ((iVar19 - 1U >> 1) * 0x18 + iVar37 + 0x18 + iVar8 != iVar21);
      }
    }
    if ((uVar15 & local_288) != 0) {
      iVar8 = iVar36 >> (uVar3 & 0xff);
      iVar19 = iVar11 - iVar8;
      if (iVar19 <= iVar42) {
        iVar42 = iVar19;
      }
      if (iVar42 < 1) {
        local_288 = 0;
      }
      else {
        iVar19 = (((int)(param_3 - 1) >> (uVar3 & 0xff)) * iVar11 + iVar8) * 0xc;
        iVar8 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar21 = iVar8 + iVar19;
        local_288 = 0;
        do {
          pcVar1 = (char *)(iVar21 + 10);
          iVar21 = iVar21 + 0x18;
          if (*pcVar1 == '\0') {
            local_288 = 1;
          }
        } while ((iVar42 - 1U >> 1) * 0x18 + iVar8 + 0x18 + iVar19 != iVar21);
      }
    }
    puVar31 = &local_130;
    memset(&local_236,0x80,0x80);
    memset(&local_12e,0x80,0x80);
    local_130 = 0x80;
  }
  if (local_278 != 0) {
    local_238 = *(undefined1 (*) [2])(iVar5 + ~uVar28 * 2);
    *puVar31 = (ushort)local_238;
  }
  if (local_274 != 0) {
    puVar18 = (uint *)(iVar5 - (uVar27 & 0xfffffffe));
    local_12e = *puVar18;
    local_12a = puVar18[1];
    local_126 = puVar18[2];
    local_122 = puVar18[3];
    local_11e = puVar18[4];
    local_11a = puVar18[5];
    local_116 = puVar18[6];
    local_112 = puVar18[7];
  }
  if (local_288 != 0) {
    iVar19 = iVar5 + (0x10 - uVar28) * 2;
    if (iVar29 < iVar23 + iVar36) {
      iVar29 = iVar29 - iVar36;
    }
    else {
      iVar29 = (iVar23 + iVar36) - iVar36;
    }
    local_10e = *(int *)(iVar5 + (0x10 - uVar28) * 2);
    local_10a = *(int *)(iVar19 + 4);
    iVar29 = iVar29 >> (uVar25 & 0xff);
    local_106 = *(int *)(iVar19 + 8);
    local_102 = *(int *)(iVar19 + 0xc);
    local_f2 = *(int *)(iVar19 + 0x1c);
    local_fa = *(int *)(iVar19 + 0x14);
    local_fe = *(int *)(iVar19 + 0x10);
    local_f6 = *(int *)(iVar19 + 0x18);
    uVar3 = (uint)*(ushort *)(iVar5 + ((iVar29 + 0xf) - uVar28) * 2);
    if (0 < -iVar29 + 0x10) {
      puVar9 = puVar31 + iVar29 + 0x11;
      do {
        *(uint *)puVar9 = uVar3 * 0x10001;
        puVar10 = puVar9 + 4;
        *(uint *)(puVar9 + 2) =
             ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
             (uint)CARRY4(uVar3 * 0x10000,uVar3);
        puVar9 = puVar10;
      } while (puVar10 != (ushort *)((int)&local_106 + ((-iVar29 + 0xfU & 0xfffffffc) + iVar29) * 2)
              );
    }
  }
  if (local_27c != 0) {
    local_236 = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 - 1) * 2),*(undefined2 *)(iVar5 + -2));
    local_232 = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 3 + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 2 + -1) * 2));
    local_22e = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 5 + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 4 + -1) * 2));
    local_22a = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 7 + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 6 + -1) * 2));
    local_226 = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 9 + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 8 + -1) * 2));
    local_222 = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 0xb + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 10 + -1) * 2));
    local_21e = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 0xd + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 0xc + -1) * 2));
    local_21a = CONCAT22(*(undefined2 *)(iVar5 + (uVar28 * 0xf + -1) * 2),
                         *(undefined2 *)(iVar5 + (uVar28 * 0xe + -1) * 2));
  }
  if (local_26c == 0) {
    if (*(char *)(local_264 + 0x14) == '\x01') {
      uVar3 = local_278 | local_27c;
      if ((local_288 != 0 || local_274 != 0) || uVar3 != 0) {
        uVar15 = local_27c;
        goto LAB_002029f4;
      }
LAB_0020291a:
      local_238 = (undefined1  [2])0x200;
      local_12e = 0x2000200;
      local_12a = 0x2000200;
      local_126 = 0x2000200;
      local_122 = 0x2000200;
      local_11e = 0x2000200;
      local_11a = 0x2000200;
      local_116 = 0x2000200;
      local_112 = 0x2000200;
      local_10e = 0x2000200;
      local_10a = 0x2000200;
      local_106 = 0x2000200;
      local_102 = 0x2000200;
      local_fe = 0x2000200;
      local_fa = 0x2000200;
      local_274 = 0;
      local_f6 = 0x2000200;
      local_f2 = 0x2000200;
      local_216[0] = 0x2000200;
      local_216[1] = 0x2000200;
      local_216[2] = 0x2000200;
      local_216[3] = 0x2000200;
      local_216[4] = 0x2000200;
      local_216[5] = 0x2000200;
      local_216[6] = 0x2000200;
      local_1fa = 0x2000200;
      local_278 = 0;
      goto LAB_0020230c;
    }
LAB_00202460:
    if (local_27c != 0) {
      uVar3 = local_21a >> 0x10;
      local_216[0] = uVar3 * 0x10001;
      local_216[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                     (uint)CARRY4(uVar3 * 0x10000,uVar3);
      local_216[3] = local_216[1];
      local_216[5] = local_216[1];
      local_1fa = local_216[1];
      local_216[2] = local_216[0];
      local_216[4] = local_216[0];
      local_216[6] = local_216[0];
      goto joined_r0x002024b8;
    }
    if (local_278 != 0) {
LAB_002028a2:
      uVar3 = (uint)(ushort)local_238;
      uVar15 = (uint)(ushort)local_238;
      local_236 = uVar3 * 0x10001;
      local_232 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                  (uint)CARRY4(uVar3 * 0x10000,uVar3);
      local_22e = local_236;
      local_22a = local_232;
      local_226 = local_236;
      local_222 = local_232;
      local_21e = local_236;
      local_21a = local_232;
      local_216[0] = local_236;
      local_216[1] = local_232;
      local_216[2] = local_236;
      local_216[3] = local_232;
      local_216[4] = local_236;
      local_216[5] = local_232;
      local_216[6] = local_236;
      local_1fa = local_232;
      goto LAB_00202368;
    }
    if (local_274 != 0) {
      local_238 = (undefined1  [2])puVar31[1];
      goto LAB_002028a2;
    }
    if (local_288 == 0) goto LAB_0020291a;
    local_238 = (undefined1  [2])puVar31[0x11];
    uVar15 = (uint)(ushort)local_238;
    uVar3 = (uint)(ushort)local_238;
    local_126 = uVar3 * 0x10001;
    local_122 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                (uint)CARRY4(uVar3 * 0x10000,uVar3);
    local_11e = local_126;
    local_116 = local_126;
    local_11a = local_122;
    local_112 = local_122;
    local_12e = local_126;
    local_12a = local_122;
    local_236 = local_126;
    local_232 = local_122;
    local_22e = local_126;
    local_22a = local_122;
    local_226 = local_126;
    local_222 = local_122;
    local_21e = local_126;
    local_21a = local_122;
    local_216[0] = local_126;
    local_216[1] = local_122;
    local_216[2] = local_126;
    local_216[3] = local_122;
    local_216[4] = local_126;
    local_216[5] = local_122;
    local_216[6] = local_126;
    local_1fa = local_122;
  }
  else {
    if (0 < iVar12) {
      iVar19 = iVar5 + uVar28 * 0x20;
      puVar18 = local_216;
      do {
        puVar2 = (undefined2 *)(iVar19 + -2);
        iVar19 = iVar19 + uVar28 * 2;
        puVar16 = (uint *)((int)puVar18 + 2);
        *(undefined2 *)puVar18 = *puVar2;
        puVar18 = puVar16;
      } while (puVar16 != (uint *)((int)local_216 + iVar12 * 2));
    }
    uVar3 = (uint)*(ushort *)(iVar5 + (uVar28 * (iVar12 + 0xf) + -1) * 2);
    if (0 < -iVar12 + 0x10) {
      piVar6 = (int *)(local_238 + (iVar12 + 0x11) * 2);
      do {
        *piVar6 = uVar3 * 0x10001;
        piVar7 = piVar6 + 2;
        piVar6[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                    (uint)CARRY4(uVar3 * 0x10000,uVar3);
        piVar6 = piVar7;
      } while (piVar7 != (int *)((int)local_216 + ((-iVar12 + 0xfU & 0xfffffffc) + iVar12) * 2 + 8))
      ;
    }
    if (*(char *)(local_264 + 0x14) == '\x01') {
      uVar3 = local_278 | local_27c | 1;
      uVar15 = local_27c | 1;
LAB_002029f4:
      iVar19 = *(int *)(iVar34 + 0x3340);
      iVar23 = (0x20 << (uVar25 & 0xff)) + param_2;
      if (iVar23 < iVar19) {
        local_264 = 0x20;
        iVar29 = iVar23;
      }
      else {
        iVar29 = iVar19 - param_2;
      }
      iVar42 = *(int *)(iVar34 + 0x3344);
      if (iVar19 <= iVar23) {
        local_264 = iVar29 >> (uVar25 & 0xff);
      }
      if ((int)((0x20 << (uVar22 & 0xff)) + param_3) < iVar42) {
        iVar23 = 0x20;
      }
      else {
        iVar23 = (int)(iVar42 - param_3) >> (uVar22 & 0xff);
      }
      if (local_26c == 0) {
        if (local_288 == 0) {
          if (iVar36 < iVar19) {
            local_264 = 0x10;
          }
          else {
            local_264 = (int)(iVar19 - param_2) >> (uVar25 & 0xff);
          }
        }
        if (iVar4 < iVar42) {
          iVar23 = 0x10;
        }
        else {
          iVar23 = (int)(iVar42 - param_3) >> (uVar22 & 0xff);
        }
        if (uVar3 != 0) {
          iVar12 = 0xf;
          goto LAB_00202a54;
        }
        if (local_264 < 1) {
LAB_00203386:
          local_238 = (undefined1  [2])*puVar31;
        }
        else {
          uVar3 = *(uint *)(iVar34 + 0x331c);
          iVar12 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar4 = iVar11 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar3 & 0xff));
          iVar19 = 0;
          do {
            cVar13 = *(char *)((((int)((iVar19 << (uVar25 & 0xff)) + param_2) >> (uVar3 & 0xff)) +
                               iVar4) * 0xc + iVar12 + 10);
            if (cVar13 == '\0') {
              if (iVar19 == 0) goto LAB_00203386;
              iVar19 = iVar19 + -1;
              cVar13 = *(char *)((((int)((iVar19 << (uVar25 & 0xff)) + param_2) >> (uVar3 & 0xff)) +
                                 iVar4) * 0xc + iVar12 + 10);
              goto LAB_0020334c;
            }
            iVar19 = iVar19 + 1;
          } while (local_264 != iVar19);
          iVar19 = local_264 + -1;
LAB_0020334c:
          if (0 < (int)param_2) {
            while( true ) {
              if (cVar13 != '\0') {
                puVar31[iVar19 + 1] = puVar31[iVar19 + 2];
              }
              if (iVar19 == -1) break;
              cVar13 = *(char *)((((int)((iVar19 + -1 << (uVar25 & 0xff)) + param_2) >>
                                  (uVar3 & 0xff)) + iVar4) * 0xc + iVar12 + 10);
              iVar19 = iVar19 + -1;
            }
            goto LAB_00203386;
          }
          while( true ) {
            iVar29 = iVar19 + -1;
            if (cVar13 != '\0') {
              puVar31[iVar19 + 1] = puVar31[iVar19 + 2];
            }
            if (iVar29 == -1) break;
            cVar13 = *(char *)((((int)((iVar29 << (uVar25 & 0xff)) + param_2) >> (uVar3 & 0xff)) +
                               iVar4) * 0xc + iVar12 + 10);
            iVar19 = iVar29;
          }
          local_238 = (undefined1  [2])puVar31[1];
          *puVar31 = (ushort)local_238;
        }
LAB_0020338c:
        uVar3 = (uint)(ushort)local_238;
        local_236 = uVar3 * 0x10001;
        local_232 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                    (uint)CARRY4(uVar3,uVar3 * 0x10000);
        local_22e = local_236;
        local_22a = local_232;
        local_226 = local_236;
        local_222 = local_232;
        local_21e = local_236;
        local_21a = local_232;
      }
      else {
        iVar12 = iVar12 + 0xf;
        if (local_288 == 0) {
          if (iVar36 < iVar19) {
            local_264 = 0x10;
          }
          else {
            local_264 = (int)(iVar19 - param_2) >> (uVar25 & 0xff);
          }
        }
        if (iVar12 < 0) {
          local_250 = *(uint *)(iVar34 + 0x331c);
          local_248 = (-1 << (uVar25 & 0xff)) + param_2;
          local_290 = *(uint **)(param_1 + 0xda0);
          local_24c = local_248 >> (local_250 & 0xff);
          local_258 = *(int *)((int)local_290 + 0x10);
        }
        else {
LAB_00202a54:
          local_250 = *(uint *)(iVar34 + 0x331c);
          local_248 = (-1 << (uVar25 & 0xff)) + param_2;
          local_290 = *(uint **)(param_1 + 0xda0);
          local_24c = local_248 >> (local_250 & 0xff);
          local_258 = *(int *)((int)local_290 + 0x10);
          if (iVar11 == 1) {
            do {
              iVar19 = iVar12 << (uVar22 & 0xff);
              iVar12 = iVar12 + -1;
              if (*(char *)((((int)(iVar19 + param_3) >> (local_250 & 0xff)) + local_24c) * 0xc +
                            local_258 + 10) == '\0') goto LAB_00202abc;
            } while (iVar12 != -1);
          }
          else {
            do {
              iVar19 = iVar12 << (uVar22 & 0xff);
              iVar12 = iVar12 + -1;
              if (*(char *)((iVar11 * ((int)(iVar19 + param_3) >> (local_250 & 0xff)) + local_24c) *
                            0xc + local_258 + 10) == '\0') goto LAB_00202abc;
            } while (iVar12 != -1);
          }
        }
        if (*(char *)((iVar11 * ((int)((iVar12 << (uVar22 & 0xff)) + param_3) >> (local_250 & 0xff))
                      + local_24c) * 0xc + local_258 + 10) != '\0') {
          if (local_264 < 1) {
            iVar4 = -1;
            iVar19 = 0;
            iVar12 = iVar11 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (local_250 & 0xff));
            cVar13 = *(char *)((iVar12 + local_24c) * 0xc + local_258 + 10);
          }
          else {
            iVar12 = iVar11 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (local_250 & 0xff));
            iVar19 = 0;
            do {
              iVar4 = iVar19;
              cVar13 = *(char *)((((int)((iVar4 << (uVar25 & 0xff)) + param_2) >> (local_250 & 0xff)
                                  ) + iVar12) * 0xc + local_258 + 10);
              if (cVar13 == '\0') {
                cVar13 = *(char *)((((int)((iVar4 + -1 << (uVar25 & 0xff)) + param_2) >>
                                    (local_250 & 0xff)) + iVar12) * 0xc + local_258 + 10);
                iVar19 = iVar4;
                iVar4 = iVar4 + -1;
                break;
              }
              iVar19 = iVar4 + 1;
            } while (iVar19 != local_264);
          }
          puVar9 = puVar31 + iVar19 + 1;
          while( true ) {
            if (cVar13 != '\0') {
              puVar9[-1] = *puVar9;
            }
            puVar9 = puVar9 + -1;
            if (iVar4 == -1) break;
            cVar13 = *(char *)((((int)((iVar4 + -1 << (uVar25 & 0xff)) + param_2) >>
                                (local_250 & 0xff)) + iVar12) * 0xc + local_258 + 10);
            iVar4 = iVar4 + -1;
          }
        }
LAB_00202abc:
        local_238 = (undefined1  [2])*puVar31;
        if (uVar15 == 0) goto LAB_0020338c;
        uVar44 = VectorShiftRight(CONCAT44(CONCAT22(local_238,local_238),
                                           CONCAT22(local_238,local_238)),0x30);
        iVar4 = (int)((ulonglong)uVar44 >> 0x20);
        uVar3 = (uint)uVar44;
        iVar19 = uVar3 * 0x10001;
        iVar4 = iVar4 + ((iVar4 + (uVar3 * 0x10001 >> 0x10) + (uint)CARRY4(uVar3,uVar3 * 0x10000)) *
                         0x10000 | uVar3 * 0x10001 >> 0x10) + (uint)CARRY4(uVar3,uVar3 * 0x10000);
        if (0 < iVar23) {
          piVar6 = &local_236;
          iVar12 = 0;
          if (iVar11 == 1) {
            while( true ) {
              if (*(char *)((((int)((iVar12 << (uVar22 & 0xff)) + param_3) >> (local_250 & 0xff)) +
                            local_24c) * 0xc + local_258 + 10) == '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
                iVar19 = uVar3 * 0x10001;
                iVar4 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                        (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar6 = iVar19;
                piVar6[1] = iVar4;
              }
              iVar12 = iVar12 + 4;
              piVar6 = piVar6 + 2;
              if (iVar23 <= iVar12) break;
              local_250 = *(uint *)(iVar34 + 0x331c);
              local_258 = *(int *)((int)local_290 + 0x10);
              local_24c = local_248 >> (local_250 & 0xff);
            }
          }
          else {
            while( true ) {
              if (*(char *)((iVar11 * ((int)((iVar12 << (uVar22 & 0xff)) + param_3) >>
                                      (local_250 & 0xff)) + local_24c) * 0xc + local_258 + 10) ==
                  '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
                iVar19 = uVar3 * 0x10001;
                iVar4 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                        (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar6 = iVar19;
                piVar6[1] = iVar4;
              }
              iVar12 = iVar12 + 4;
              piVar6 = piVar6 + 2;
              if (iVar23 <= iVar12) break;
              local_250 = *(uint *)(iVar34 + 0x331c);
              local_258 = *(int *)((int)local_290 + 0x10);
              local_24c = local_248 >> (local_250 & 0xff);
            }
          }
        }
        if (local_27c == 0) goto LAB_0020338c;
      }
      if (local_26c == 0) {
        uVar3 = local_21a >> 0x10;
        local_216[0] = uVar3 * 0x10001;
        local_216[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                       (uint)CARRY4(uVar3 * 0x10000,uVar3);
        local_216[3] = local_216[1];
        local_216[2] = local_216[0];
        local_216[4] = local_216[0];
        local_216[5] = local_216[1];
        local_216[6] = local_216[0];
        local_1fa = local_216[1];
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < iVar23) {
            memset(&local_236,0,((iVar23 - 1U >> 2) + 1) * 8);
          }
        }
        else {
          iVar12 = iVar23 + 0x7fffffff;
          uVar3 = (uint)*(ushort *)(local_238 + iVar12 * 2 + 2);
          iVar19 = uVar3 * 0x10001;
          iVar4 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                  (uint)CARRY4(uVar3 * 0x10000,uVar3);
          uVar3 = iVar23 - 1;
          if (-1 < (int)uVar3) {
            iVar36 = *(int *)(param_1 + 0xda0);
            iVar29 = (-1 << (uVar25 & 0xff)) + param_2;
            if (iVar11 == 1) {
              iVar42 = iVar23 + -4;
              puVar9 = local_23c + iVar12;
              do {
                if (*(char *)((((int)((iVar42 << (uVar22 & 0xff)) + param_3) >>
                               (*(uint *)(iVar34 + 0x331c) & 0xff)) +
                              (iVar29 >> (*(uint *)(iVar34 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar36 + 0x10) + 10) == '\0') {
                  uVar15 = (uint)*puVar9;
                  iVar19 = uVar15 * 0x10001;
                  iVar4 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 |
                          uVar15 / 1) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
                }
                else {
                  *(int *)puVar9 = iVar19;
                  *(int *)(puVar9 + 2) = iVar4;
                }
                iVar42 = iVar42 + -4;
                puVar9 = puVar9 + -4;
              } while ((iVar23 + -8) - (uVar3 & 0xfffffffc) != iVar42);
            }
            else {
              puVar9 = local_23c + iVar12;
              do {
                if (*(char *)((iVar11 * ((int)((uVar3 - 3 << (uVar22 & 0xff)) + param_3) >>
                                        (*(uint *)(iVar34 + 0x331c) & 0xff)) +
                              (iVar29 >> (*(uint *)(iVar34 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar36 + 0x10) + 10) == '\0') {
                  uVar15 = (uint)*puVar9;
                  iVar19 = uVar15 * 0x10001;
                  iVar4 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 |
                          uVar15 / 1) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
                }
                else {
                  *(int *)puVar9 = iVar19;
                  *(int *)(puVar9 + 2) = iVar4;
                }
                uVar3 = uVar3 - 4;
                puVar9 = puVar9 + -4;
              } while (-1 < (int)uVar3);
            }
          }
        }
        *puVar31 = (ushort)local_238;
        if (param_3 != 0) goto LAB_0020340e;
      }
      else {
        iVar12 = iVar23 + 0x7fffffff;
        uVar3 = (uint)*(ushort *)(local_238 + iVar12 * 2 + 2);
        iVar19 = uVar3 * 0x10001;
        iVar4 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                (uint)CARRY4(uVar3 * 0x10000,uVar3);
        iVar23 = iVar23 + -1;
        if (iVar23 < 0) {
          uVar3 = *(uint *)(iVar34 + 0x331c);
          iVar29 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar12 = (int)((-1 << (uVar25 & 0xff)) + param_2) >> (uVar3 & 0xff);
        }
        else {
          iVar36 = *(int *)(param_1 + 0xda0);
          iVar42 = (-1 << (uVar25 & 0xff)) + param_2;
          uVar3 = *(uint *)(iVar34 + 0x331c);
          iVar29 = *(int *)(iVar36 + 0x10);
          if (iVar11 == 1) {
            puVar9 = local_23c + iVar12;
            iVar12 = iVar42 >> (uVar3 & 0xff);
            do {
              if (*(char *)((((int)((iVar23 + -3 << (uVar22 & 0xff)) + param_3) >> (uVar3 & 0xff)) +
                            iVar12) * 0xc + iVar29 + 10) == '\0') {
                uVar15 = (uint)*puVar9;
                iVar19 = uVar15 * 0x10001;
                iVar4 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 | uVar15 / 1
                        ) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
              }
              else {
                *(int *)puVar9 = iVar19;
                *(int *)(puVar9 + 2) = iVar4;
                uVar3 = *(uint *)(iVar34 + 0x331c);
                iVar12 = iVar42 >> (uVar3 & 0xff);
                iVar29 = *(int *)(iVar36 + 0x10);
              }
              iVar23 = iVar23 + -4;
              puVar9 = puVar9 + -4;
            } while (-1 < iVar23);
          }
          else {
            puVar24 = local_238 + iVar12 * 2 + 2;
            iVar12 = iVar42 >> (uVar3 & 0xff);
            do {
              if (*(char *)((iVar11 * ((int)((iVar23 + -3 << (uVar22 & 0xff)) + param_3) >>
                                      (uVar3 & 0xff)) + iVar12) * 0xc + iVar29 + 10) == '\0') {
                uVar15 = (uint)*(ushort *)(puVar24 + -6);
                iVar19 = uVar15 * 0x10001;
                iVar4 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 | uVar15 / 1
                        ) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
              }
              else {
                *(int *)(puVar24 + -6) = iVar19;
                *(int *)(puVar24 + -2) = iVar4;
                uVar3 = *(uint *)(iVar34 + 0x331c);
                iVar12 = iVar42 >> (uVar3 & 0xff);
                iVar29 = *(int *)(iVar36 + 0x10);
              }
              iVar23 = iVar23 + -4;
              puVar24 = puVar24 + -8;
            } while (-1 < iVar23);
          }
        }
        if (*(char *)((iVar11 * ((int)((-1 << (uVar22 & 0xff)) + param_3) >> (uVar3 & 0xff)) +
                      iVar12) * 0xc + iVar29 + 10) != '\0') {
          local_238 = (undefined1  [2])(ushort)local_236;
        }
        *puVar31 = (ushort)local_238;
LAB_0020340e:
        uVar15 = (uint)(ushort)local_238;
        uVar3 = uVar15 * 0x10001;
        uVar15 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 | uVar15 / 1) +
                 (uint)CARRY4(uVar15 * 0x10000,uVar15);
        if (0 < local_264) {
          puVar18 = &local_12e;
          iVar19 = 0;
          iVar4 = *(int *)(param_1 + 0xda0);
          iVar12 = (-1 << (uVar22 & 0xff)) + param_3;
          if (iVar11 == 1) {
            do {
              uVar20 = *(uint *)(iVar34 + 0x331c);
              if (*(char *)((((int)((iVar19 << (uVar25 & 0xff)) + param_2) >> (uVar20 & 0xff)) +
                            (iVar12 >> (uVar20 & 0xff))) * 0xc + *(int *)(iVar4 + 0x10) + 10) ==
                  '\0') {
                uVar15 = (uint)*(ushort *)((int)puVar18 + 6);
                uVar3 = uVar15 * 0x10001;
                uVar15 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 |
                         uVar15 / 1) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
              }
              else {
                *puVar18 = uVar3;
                puVar18[1] = uVar15;
              }
              iVar19 = iVar19 + 4;
              puVar18 = puVar18 + 2;
            } while (iVar19 < local_264);
          }
          else {
            do {
              uVar20 = *(uint *)(iVar34 + 0x331c);
              if (*(char *)((iVar11 * (iVar12 >> (uVar20 & 0xff)) +
                            ((int)((iVar19 << (uVar25 & 0xff)) + param_2) >> (uVar20 & 0xff))) * 0xc
                            + *(int *)(iVar4 + 0x10) + 10) == '\0') {
                uVar15 = (uint)*(ushort *)((int)puVar18 + 6);
                uVar3 = uVar15 * 0x10001;
                uVar15 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 |
                         uVar15 / 1) + (uint)CARRY4(uVar15 * 0x10000,uVar15);
              }
              else {
                *puVar18 = uVar3;
                puVar18[1] = uVar15;
              }
              iVar19 = iVar19 + 4;
              puVar18 = puVar18 + 2;
            } while (iVar19 < local_264);
          }
        }
      }
      if (local_26c == 0) goto LAB_00202460;
    }
    if (local_27c == 0) {
LAB_0020230c:
      uVar3 = local_216[0] & 0xffff;
      local_236 = uVar3 * 0x10001;
      local_232 = ((uVar3 / 1 + (uint)CARRY4(local_216[0] * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                  (uint)CARRY4(local_216[0] * 0x10000,uVar3);
      local_22a = local_232;
      local_22e = local_236;
      local_226 = local_236;
      local_222 = local_232;
      local_21e = local_236;
      local_21a = local_232;
    }
joined_r0x002024b8:
    if (local_278 == 0) {
      uVar15 = local_236 & 0xffff;
      local_238 = (undefined1  [2])(ushort)local_236;
    }
    else {
      uVar15 = (uint)(ushort)local_238;
    }
LAB_00202368:
    if (local_274 == 0) {
      local_126 = uVar15 * 0x10001;
      local_122 = ((uVar15 / 1 + (uint)CARRY4(uVar15 * 0x10000,uVar15)) * 0x10000 | uVar15 / 1) +
                  (uint)CARRY4(uVar15 * 0x10000,uVar15);
      local_11a = local_122;
      local_11e = local_126;
      local_116 = local_126;
      local_112 = local_122;
      local_12e = local_126;
      local_12a = local_122;
    }
    if (local_288 == 0) {
      uVar3 = (uint)puVar31[0x10];
      local_10e = uVar3 * 0x10001;
      local_10a = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                  (uint)CARRY4(uVar3 * 0x10000,uVar3);
      local_106 = local_10e;
      local_fe = local_10e;
      local_f6 = local_10e;
      local_102 = local_10a;
      local_fa = local_10a;
      local_f2 = local_10a;
    }
  }
  *puVar31 = (ushort)uVar15;
  if ((*(int *)(iVar34 + 0x3338) == 0) && ((param_4 == 0 || (*(int *)(iVar34 + 4) == 3)))) {
    if (local_254 != 1) {
      iVar19 = local_254 + -0x1a;
      iVar4 = local_254 + -10;
      if (iVar19 < 0) {
        iVar19 = -iVar19;
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 <= iVar19) {
        iVar19 = iVar4;
      }
      if (iVar19 < 2) {
        puVar14 = &local_236;
        local_290 = &local_12e;
      }
      else {
        local_290 = (uint *)&local_aa;
        uVar3 = local_216[6] >> 0x10;
        uVar26 = local_216[6] & 0xffff;
        uVar20 = local_216[5] >> 0x10;
        uVar27 = local_216[5] & 0xffff;
        uVar22 = local_216[4] >> 0x10;
        uVar32 = local_216[4] & 0xffff;
        local_176 = (short)((int)((uint)uStack_1f8 + (local_1fa & 0xffff) * 2 + uVar3 + 2) >> 2);
        uVar25 = local_216[3] >> 0x10;
        local_178 = (short)((int)((local_1fa & 0xffff) + uVar3 * 2 + uVar26 + 2) >> 2);
        uVar38 = local_216[3] & 0xffff;
        local_17a = (short)((int)(uVar3 + uVar26 * 2 + uVar20 + 2) >> 2);
        local_17c = (short)((int)(uVar26 + uVar20 * 2 + uVar27 + 2) >> 2);
        uVar3 = local_216[2] >> 0x10;
        uVar26 = local_216[2] & 0xffff;
        local_17e = (short)((int)(uVar20 + uVar27 * 2 + uVar22 + 2) >> 2);
        uVar20 = local_216[1] >> 0x10;
        local_180 = (short)((int)(uVar27 + uVar22 * 2 + uVar32 + 2) >> 2);
        uVar27 = local_216[1] & 0xffff;
        local_182 = (short)((int)(uVar22 + uVar32 * 2 + uVar25 + 2) >> 2);
        uVar22 = local_216[0] >> 0x10;
        local_174 = uStack_1f8;
        uVar33 = local_216[0] & 0xffff;
        local_184 = (short)((int)(uVar32 + uVar25 * 2 + uVar38 + 2) >> 2);
        local_186 = (short)((int)(uVar25 + uVar38 * 2 + uVar3 + 2) >> 2);
        local_188 = (short)((int)(uVar38 + uVar3 * 2 + uVar26 + 2) >> 2);
        local_18a = (short)((int)(uVar3 + uVar26 * 2 + uVar20 + 2) >> 2);
        local_18c = (short)((int)(uVar26 + uVar20 * 2 + uVar27 + 2) >> 2);
        local_18e = (short)((int)(uVar20 + uVar27 * 2 + uVar22 + 2) >> 2);
        local_6c = puVar31[0x20];
        uVar3 = local_21a >> 0x10;
        uVar30 = local_21a & 0xffff;
        uVar20 = local_21e >> 0x10;
        uVar32 = local_21e & 0xffff;
        local_190 = (short)((int)(uVar27 + uVar22 * 2 + uVar33 + 2) >> 2);
        uVar25 = local_222 >> 0x10;
        uVar26 = local_222 & 0xffff;
        local_192 = (short)((int)(uVar22 + uVar33 * 2 + uVar3 + 2) >> 2);
        local_196 = (short)((int)(uVar3 + uVar30 * 2 + uVar20 + 2) >> 2);
        uVar22 = local_226 >> 0x10;
        uVar39 = local_226 & 0xffff;
        local_198 = (short)((int)(uVar30 + uVar20 * 2 + uVar32 + 2) >> 2);
        uVar27 = local_22a >> 0x10;
        local_19a = (short)((int)(uVar20 + uVar32 * 2 + uVar25 + 2) >> 2);
        uVar38 = local_22a & 0xffff;
        local_19c = (short)((int)(uVar32 + uVar25 * 2 + uVar26 + 2) >> 2);
        uVar20 = local_22e >> 0x10;
        local_19e = (short)((int)(uVar25 + uVar26 * 2 + uVar22 + 2) >> 2);
        uVar32 = local_22e & 0xffff;
        local_194 = (short)((int)(uVar33 + uVar3 * 2 + uVar30 + 2) >> 2);
        uVar3 = local_236 >> 0x10;
        local_1a0 = (short)((int)(uVar26 + uVar22 * 2 + uVar39 + 2) >> 2);
        uVar25 = local_232 >> 0x10;
        local_1a2 = (short)((int)(uVar22 + uVar39 * 2 + uVar27 + 2) >> 2);
        uVar22 = local_232 & 0xffff;
        local_1a4 = (short)((int)(uVar39 + uVar27 * 2 + uVar38 + 2) >> 2);
        uVar39 = local_236 & 0xffff;
        local_1a6 = (short)((int)(uVar27 + uVar38 * 2 + uVar20 + 2) >> 2);
        local_1a8 = (short)((int)(uVar38 + uVar20 * 2 + uVar32 + 2) >> 2);
        local_1aa = (short)((int)(uVar20 + uVar32 * 2 + uVar25 + 2) >> 2);
        local_1ac = (short)((int)(uVar32 + uVar25 * 2 + uVar22 + 2) >> 2);
        local_1ae = (short)((int)(uVar25 + uVar22 * 2 + uVar3 + 2) >> 2);
        local_1b0 = (short)((int)(uVar22 + uVar3 * 2 + uVar39 + 2) >> 2);
        uVar30 = (uint)puVar31[0x1e];
        uVar38 = (uint)puVar31[0x1d];
        uVar26 = (uint)puVar31[0x1c];
        local_1b2 = (short)((int)(uVar3 + uVar39 * 2 + (uint)(ushort)local_238 + 2) >> 2);
        uVar33 = (uint)puVar31[1];
        uVar32 = (uint)puVar31[0x1b];
        uVar27 = (uint)puVar31[0x1a];
        uVar3 = (uint)puVar31[0x19];
        local_6e = (short)((int)((uint)puVar31[0x20] + (uint)puVar31[0x1f] * 2 + uVar30 + 2) >> 2);
        local_1b4 = (undefined2)((uVar39 + uVar15 * 2 + uVar33 + 2 & 0x3ffff) >> 2);
        uVar20 = (uint)puVar31[0x18];
        uVar25 = (uint)puVar31[0x17];
        local_ac = local_1b4;
        local_70 = (short)((int)((uint)puVar31[0x1f] + uVar30 * 2 + uVar38 + 2) >> 2);
        uVar22 = (uint)puVar31[0x16];
        uVar40 = (uint)puVar31[0x15];
        local_72 = (short)((int)(uVar30 + uVar38 * 2 + uVar26 + 2) >> 2);
        uVar39 = (uint)puVar31[0x13];
        local_74 = (short)((int)(uVar38 + uVar26 * 2 + uVar32 + 2) >> 2);
        uVar38 = (uint)puVar31[0x14];
        uVar35 = (uint)puVar31[0x12];
        local_76 = (short)((int)(uVar26 + uVar32 * 2 + uVar27 + 2) >> 2);
        local_78 = (short)((int)(uVar32 + uVar27 * 2 + uVar3 + 2) >> 2);
        local_7a = (short)((int)(uVar27 + uVar3 * 2 + uVar20 + 2) >> 2);
        local_7c = (short)((int)(uVar3 + uVar20 * 2 + uVar25 + 2) >> 2);
        local_7e = (short)((int)(uVar20 + uVar25 * 2 + uVar22 + 2) >> 2);
        local_80 = (short)((int)(uVar25 + uVar22 * 2 + uVar40 + 2) >> 2);
        local_82 = (short)((int)(uVar22 + uVar40 * 2 + uVar38 + 2) >> 2);
        puVar14 = (undefined4 *)&local_1b2;
        local_84 = (short)((int)(uVar40 + uVar38 * 2 + uVar39 + 2) >> 2);
        local_86 = (short)((int)(uVar38 + uVar39 * 2 + uVar35 + 2) >> 2);
        uVar26 = (uint)puVar31[0x11];
        uVar32 = (uint)puVar31[0x10];
        uVar27 = (uint)puVar31[0xf];
        uVar25 = (uint)puVar31[0xe];
        uVar3 = (uint)puVar31[0xd];
        uVar20 = (uint)puVar31[0xc];
        uVar22 = (uint)puVar31[0xb];
        local_8a = (short)((int)(uVar35 + uVar26 * 2 + uVar32 + 2) >> 2);
        uVar40 = (uint)puVar31[10];
        local_8c = (short)((int)(uVar26 + uVar32 * 2 + uVar27 + 2) >> 2);
        uVar38 = (uint)puVar31[9];
        local_8e = (short)((int)(uVar32 + uVar27 * 2 + uVar25 + 2) >> 2);
        uVar32 = (uint)puVar31[8];
        local_90 = (short)((int)(uVar27 + uVar25 * 2 + uVar3 + 2) >> 2);
        uVar27 = (uint)puVar31[7];
        local_92 = (short)((int)(uVar25 + uVar3 * 2 + uVar20 + 2) >> 2);
        uVar25 = (uint)puVar31[6];
        local_94 = (short)((int)(uVar3 + uVar20 * 2 + uVar22 + 2) >> 2);
        uVar3 = (uint)puVar31[5];
        local_96 = (short)((int)(uVar20 + uVar22 * 2 + uVar40 + 2) >> 2);
        uVar20 = (uint)puVar31[4];
        local_98 = (short)((int)(uVar22 + uVar40 * 2 + uVar38 + 2) >> 2);
        uVar22 = (uint)puVar31[3];
        uVar30 = (uint)puVar31[2];
        local_88 = (undefined2)((int)(uVar39 + uVar35 * 2 + uVar26 + 2) >> 2);
        local_9a = (undefined2)((int)(uVar40 + uVar38 * 2 + uVar32 + 2) >> 2);
        local_9c = (undefined2)((int)(uVar38 + uVar32 * 2 + uVar27 + 2) >> 2);
        local_9e = (undefined2)((int)(uVar32 + uVar27 * 2 + uVar25 + 2) >> 2);
        local_a0 = (undefined2)((int)(uVar27 + uVar25 * 2 + uVar3 + 2) >> 2);
        local_a2 = (undefined2)((int)(uVar25 + uVar3 * 2 + uVar20 + 2) >> 2);
        local_a4 = (undefined2)((int)(uVar3 + uVar20 * 2 + uVar22 + 2) >> 2);
        local_a6 = (undefined2)((int)(uVar20 + uVar22 * 2 + uVar30 + 2) >> 2);
        local_a8 = (undefined2)((int)(uVar22 + uVar30 * 2 + uVar33 + 2) >> 2);
        local_aa = (undefined2)((int)(uVar30 + uVar33 * 2 + uVar15 + 2) >> 2);
      }
      if (local_254 != 0) goto LAB_00202524;
      goto LAB_00202500;
    }
  }
  else {
    if (local_254 == 0) {
      local_290 = &local_12e;
      puVar14 = &local_236;
LAB_00202500:
      (**(code **)(param_1 + 0x16e0))(iVar5,local_290,puVar14,uVar28);
      return;
    }
    if (local_254 != 1) {
      local_290 = &local_12e;
LAB_00202524:
      (**(code **)(param_1 + 0x16f4))(iVar5,local_290);
      return;
    }
  }
  (**(code **)(param_1 + 0x16e8))(iVar5,&local_12e,&local_236,uVar28,4,param_4);
  return;
}
