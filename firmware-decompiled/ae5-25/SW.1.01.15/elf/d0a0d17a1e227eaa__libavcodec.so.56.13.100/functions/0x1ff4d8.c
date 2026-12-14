// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4，操作全局量 DAT_00007a3c、LAB_001ffc18，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ff4d8
// 地址：0x1ff4d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001ff4d8(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined2 *puVar16;
  undefined1 *puVar17;
  ushort *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  bool bVar35;
  uint local_17c;
  uint local_174;
  uint local_170;
  int local_160;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int *local_144;
  ushort local_134 [2];
  undefined1 local_130 [2];
  undefined4 local_12e;
  undefined2 local_12a;
  ushort uStack_128;
  uint local_126 [30];
  ushort local_ac;
  undefined4 local_aa;
  undefined4 local_a6;
  uint local_a2;
  int local_9e;
  int aiStack_9a [29];

  iVar22 = *(int *)(param_1 + 0xb4);
  iVar19 = iVar22 + param_4 * 4;
  uVar26 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  uVar9 = *(uint *)(iVar22 + 0x3310);
  uVar27 = *(uint *)(iVar19 + 0x3370);
  uVar15 = *(uint *)(iVar22 + 0x336c);
  uVar23 = *(uint *)(iVar19 + 0x337c);
  uVar3 = (int)param_3 >> (uVar9 & 0xff) & uVar15;
  iVar29 = uVar15 + 2;
  uVar20 = uVar26 >> 1;
  iVar33 = iVar29 * uVar3;
  uVar7 = (int)param_2 >> (uVar9 & 0xff) & uVar15;
  iVar21 = *(int *)(param_1 + 0xb8);
  iVar34 = *(int *)(iVar21 + 0x694);
  iVar24 = *(int *)(iVar34 + (uVar7 + iVar33) * 4);
  iVar32 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4) +
           (uVar20 * ((int)param_3 >> (uVar23 & 0xff)) + ((int)param_2 >> (uVar27 & 0xff))) * 2;
  iVar5 = *(int *)(iVar22 + 0x3364);
  iVar25 = 4 << (uVar27 & 0xff);
  iVar19 = 4 << (uVar23 & 0xff);
  iVar6 = *(int *)(param_1 + 0x88);
  if (param_4 == 0) {
    local_158 = *(int *)(iVar6 + 0x120);
  }
  else {
    local_158 = *(int *)(iVar6 + 0x124);
  }
  local_170 = *(uint *)(iVar6 + 0x7a34);
  if (local_170 != 0) {
    local_170 = (uint)(*(int *)(iVar34 + (iVar29 * (uVar3 + (iVar19 >> (uVar9 & 0xff)) & uVar15) +
                                          uVar7 + -1) * 4) < iVar24);
  }
  local_17c = *(uint *)(iVar6 + 0x7a38);
  local_174 = *(uint *)(iVar6 + 0x7a40);
  local_160 = *(int *)(&DAT_00007a3c + iVar6);
  if (*(int *)(iVar6 + 0x7a44) == 0) {
    bVar2 = false;
  }
  else if (*(int *)(iVar34 + ((iVar33 - iVar29) + ((iVar25 >> (uVar9 & 0xff)) + uVar7 & uVar15)) * 4
                   ) < iVar24) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar6 = param_3 + iVar19 * 2;
  iVar24 = iVar19 + param_3;
  local_144 = (int *)(iVar22 + 0x3340);
  if (*(int *)(iVar22 + 0x3344) < iVar6) {
    iVar6 = *(int *)(iVar22 + 0x3344) - iVar24;
  }
  else {
    iVar6 = iVar6 - iVar24;
  }
  iVar29 = param_2 + iVar25;
  iVar33 = *local_144;
  iVar6 = iVar6 >> (uVar23 & 0xff);
  if (*(char *)(iVar21 + 0x14) == '\x01') {
    uVar3 = *(uint *)(iVar22 + 0x331c);
    iVar19 = iVar19 >> (uVar3 & 0xff);
    uVar7 = (1 << (uVar3 & 0xff)) - 1;
    uVar9 = (uint)((param_2 & uVar7) == 0);
    bVar35 = (param_3 & uVar7) == 0;
    iVar34 = iVar25 >> (uVar3 & 0xff);
    if (iVar34 == 0) {
      iVar34 = 1;
    }
    if ((local_170 & uVar9) != 0) {
      iVar30 = iVar24 >> (uVar3 & 0xff);
      iVar28 = (int)(param_2 - 1) >> (uVar3 & 0xff);
      iVar4 = *(int *)(iVar22 + 0x3368) - iVar30;
      if (iVar19 <= iVar4) {
        iVar4 = iVar19;
      }
      if (iVar4 < 1) {
        local_170 = 0;
      }
      else {
        iVar11 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar5 == 1) {
          iVar28 = (iVar28 + iVar30) * 0xc;
          iVar30 = iVar28 + iVar11;
          local_170 = 0;
          do {
            pcVar1 = (char *)(iVar30 + 10);
            iVar30 = iVar30 + 0x18;
            if (*pcVar1 == '\0') {
              local_170 = 1;
            }
          } while ((iVar4 - 1U >> 1) * 0x18 + iVar11 + 0x18 + iVar28 != iVar30);
        }
        else {
          iVar31 = 0;
          local_170 = 0;
          iVar11 = (iVar30 * iVar5 + iVar28) * 0xc + iVar11;
          do {
            pcVar1 = (char *)(iVar11 + 10);
            iVar31 = iVar31 + 2;
            iVar11 = iVar11 + iVar5 * 0x18;
            if (*pcVar1 == '\0') {
              local_170 = 1;
            }
          } while (iVar31 < iVar4);
        }
      }
    }
    if (local_17c != 1) {
      uVar9 = 0;
    }
    if (uVar9 != 0) {
      iVar28 = (int)param_3 >> (uVar3 & 0xff);
      iVar4 = *(int *)(iVar22 + 0x3368) - iVar28;
      iVar30 = (int)(param_2 - 1) >> (uVar3 & 0xff);
      if (iVar4 <= iVar19) {
        iVar19 = iVar4;
      }
      if (iVar19 < 1) {
        local_17c = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (iVar5 == 1) {
          iVar28 = (iVar30 + iVar28) * 0xc;
          iVar30 = iVar28 + iVar4;
          local_17c = 0;
          do {
            pcVar1 = (char *)(iVar30 + 10);
            iVar30 = iVar30 + 0x18;
            if (*pcVar1 == '\0') {
              local_17c = 1;
            }
          } while ((iVar19 - 1U >> 1) * 0x18 + iVar4 + 0x18 + iVar28 != iVar30);
        }
        else {
          iVar4 = (iVar28 * iVar5 + iVar30) * 0xc + iVar4;
          iVar28 = 0;
          local_17c = 0;
          do {
            pcVar1 = (char *)(iVar4 + 10);
            iVar28 = iVar28 + 2;
            iVar4 = iVar4 + iVar5 * 0x18;
            if (*pcVar1 == '\0') {
              local_17c = 1;
            }
          } while (iVar28 < iVar19);
        }
      }
    }
    if (local_174 == 1) {
      local_174 = (uint)(*(char *)((iVar5 * ((int)(param_3 - 1) >> (uVar3 & 0xff)) +
                                   ((int)(param_2 - 1) >> (uVar3 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (local_160 == 1 && bVar35) {
      iVar4 = (int)param_2 >> (uVar3 & 0xff);
      iVar19 = iVar5 - iVar4;
      if (iVar34 <= iVar19) {
        iVar19 = iVar34;
      }
      if (iVar19 < 1) {
        local_160 = 0;
      }
      else {
        iVar4 = (((int)(param_3 - 1) >> (uVar3 & 0xff)) * iVar5 + iVar4) * 0xc;
        iVar30 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar28 = iVar4 + iVar30;
        local_160 = 0;
        do {
          pcVar1 = (char *)(iVar28 + 10);
          iVar28 = iVar28 + 0x18;
          if (*pcVar1 == '\0') {
            local_160 = 1;
          }
        } while ((iVar19 - 1U >> 1) * 0x18 + iVar30 + 0x18 + iVar4 != iVar28);
      }
    }
    if ((bool)(bVar35 & bVar2)) {
      iVar4 = iVar29 >> (uVar3 & 0xff);
      iVar19 = iVar5 - iVar4;
      if (iVar19 <= iVar34) {
        iVar34 = iVar19;
      }
      if (iVar34 < 1) {
        bVar2 = false;
      }
      else {
        iVar19 = (((int)(param_3 - 1) >> (uVar3 & 0xff)) * iVar5 + iVar4) * 0xc;
        iVar4 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar28 = iVar4 + iVar19;
        bVar2 = false;
        do {
          pcVar1 = (char *)(iVar28 + 10);
          iVar28 = iVar28 + 0x18;
          if (*pcVar1 == '\0') {
            bVar2 = true;
          }
        } while ((iVar34 - 1U >> 1) * 0x18 + iVar4 + 0x18 + iVar19 != iVar28);
      }
    }
    memset(&local_12e,0x80,0x80);
    memset(&local_aa,0x80,0x80);
    local_ac = 0x80;
  }
  if (local_174 != 0) {
    local_ac = *(ushort *)(iVar32 + ~uVar20 * 2);
    local_130 = (undefined1  [2])local_ac;
  }
  if (local_160 != 0) {
    puVar12 = (uint *)(iVar32 - (uVar26 & 0xfffffffe));
    local_aa = *puVar12;
    local_a6 = puVar12[1];
  }
  if (bVar2) {
    if (iVar33 < iVar25 + iVar29) {
      iVar33 = iVar33 - iVar29;
    }
    else {
      iVar33 = (iVar25 + iVar29) - iVar29;
    }
    iVar33 = iVar33 >> (uVar27 & 0xff);
    local_a2 = *(uint *)(iVar32 + (4 - uVar20) * 2);
    local_9e = *(int *)(iVar32 + (4 - uVar20) * 2 + 4);
    uVar3 = (uint)*(ushort *)(iVar32 + ((iVar33 + 3) - uVar20) * 2);
    if (0 < -iVar33 + 4) {
      piVar13 = (int *)((int)local_126 + (iVar33 + 5) * 2 + 0x7a);
      do {
        *piVar13 = uVar3 * 0x10001;
        piVar14 = piVar13 + 2;
        piVar13[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                     (uint)CARRY4(uVar3 * 0x10000,uVar3);
        piVar13 = piVar14;
      } while ((int *)((int)aiStack_9a + ((-iVar33 + 3U & 0xfffffffc) + iVar33) * 2) != piVar14);
    }
  }
  if (local_17c != 0) {
    local_12e._0_2_ = *(undefined2 *)(iVar32 + -2);
    local_12e._2_2_ = *(undefined2 *)(iVar32 + (uVar20 - 1) * 2);
    local_12e = CONCAT22(local_12e._2_2_,*(undefined2 *)(iVar32 + -2));
    local_12a = *(undefined2 *)(iVar32 + (uVar20 * 2 + -1) * 2);
    uStack_128 = *(ushort *)(iVar32 + (uVar20 * 3 + -1) * 2);
  }
  if (local_170 == 0) {
    if (*(char *)(iVar21 + 0x14) == '\x01') {
      uVar3 = local_174 | local_17c;
      if ((local_160 != 0 || bVar2) || uVar3 != 0) {
        uVar7 = local_17c;
        goto LAB_001ffc18;
      }
LAB_001ffda6:
      local_126[0] = 0x2000200;
      local_126[1] = 0x2000200;
      local_12e = 0x2000200;
      local_12a = 0x200;
      uStack_128 = 0x200;
      local_130 = (undefined1  [2])0x200;
      local_a2 = 0x2000200;
      local_9e = 0x2000200;
      goto LAB_001ff798;
    }
LAB_001ff836:
    if (local_17c != 0) {
      uVar3 = (uint)uStack_128;
      local_126[0] = uVar3 * 0x10001;
      local_126[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                     (uint)CARRY4(uVar3 * 0x10000,uVar3);
      goto joined_r0x001ff874;
    }
    if (local_174 != 0) {
      uVar3 = (uint)(ushort)local_130;
      local_126[0] = uVar3 * 0x10001;
      local_12e._2_2_ = (ushort)local_130 / 1;
      local_12e = CONCAT22(local_12e._2_2_,(short)local_126[0]);
      local_126[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                     (uint)CARRY4(uVar3 * 0x10000,uVar3);
      local_12a = (undefined2)local_126[1];
      uStack_128 = (ushort)(local_126[1] >> 0x10);
      goto LAB_001ff794;
    }
    if (local_160 == 0) {
      if (bVar2) {
        uVar3 = local_a2 & 0xffff;
        local_130 = (undefined1  [2])(ushort)local_a2;
        local_126[0] = uVar3 * 0x10001;
        local_126[1] = ((uVar3 / 1 + (uint)CARRY4(local_a2 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1)
                       + (uint)CARRY4(local_a2 * 0x10000,uVar3);
        local_12e._2_2_ = (ushort)(uVar3 / 1);
        local_12e = CONCAT22(local_12e._2_2_,(short)local_126[0]);
        local_12a = (undefined2)local_126[1];
        uStack_128 = (ushort)(local_126[1] >> 0x10);
        local_aa = local_126[0];
        local_a6 = local_126[1];
        goto LAB_001ff7fe;
      }
      goto LAB_001ffda6;
    }
    uVar3 = local_aa & 0xffff;
    local_130 = (undefined1  [2])(ushort)local_aa;
    local_126[0] = uVar3 * 0x10001;
    local_12e._2_2_ = (ushort)(uVar3 / 1);
    local_12e = CONCAT22(local_12e._2_2_,(short)local_126[0]);
    local_126[1] = ((uVar3 / 1 + (uint)CARRY4(local_aa * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                   (uint)CARRY4(local_aa * 0x10000,uVar3);
    local_12a = (undefined2)local_126[1];
    uStack_128 = (ushort)(local_126[1] >> 0x10);
  }
  else {
    if (0 < iVar6) {
      iVar19 = iVar32 + uVar20 * 8;
      puVar12 = local_126;
      do {
        puVar16 = (undefined2 *)(iVar19 + -2);
        iVar19 = iVar19 + uVar20 * 2;
        puVar10 = (uint *)((int)puVar12 + 2);
        *(undefined2 *)puVar12 = *puVar16;
        puVar12 = puVar10;
      } while ((uint *)((int)local_126 + iVar6 * 2) != puVar10);
    }
    uVar3 = (uint)*(ushort *)(iVar32 + (uVar20 * (iVar6 + 3) + -1) * 2);
    if (0 < -iVar6 + 4) {
      piVar13 = (int *)(local_130 + (iVar6 + 5) * 2);
      do {
        *piVar13 = uVar3 * 0x10001;
        piVar14 = piVar13 + 2;
        piVar13[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                     (uint)CARRY4(uVar3 * 0x10000,uVar3);
        piVar13 = piVar14;
      } while ((int *)((int)local_126 + ((-iVar6 + 3U & 0xfffffffc) + iVar6) * 2 + 8) != piVar14);
    }
    if (*(char *)(iVar21 + 0x14) == '\x01') {
      uVar3 = local_174 | local_17c | 1;
      uVar7 = local_17c | 1;
LAB_001ffc18:
      iVar19 = *local_144;
      piVar13 = (int *)((8 << (uVar27 & 0xff)) + param_2);
      if ((int)piVar13 < iVar19) {
        local_144 = (int *)&DAT_00000008;
        piVar14 = piVar13;
      }
      else {
        piVar14 = (int *)((int)(iVar19 - param_2) >> (uVar27 & 0xff));
      }
      iVar21 = *(int *)(iVar22 + 0x3344);
      if (iVar19 <= (int)piVar13) {
        local_144 = piVar14;
      }
      if ((int)((8 << (uVar23 & 0xff)) + param_3) < iVar21) {
        local_14c = 8;
      }
      else {
        local_14c = (int)(iVar21 - param_3) >> (uVar23 & 0xff);
      }
      if (local_170 == 0) {
        if (!bVar2) {
          if (iVar29 < iVar19) {
            local_144 = (int *)&DAT_00000004;
          }
          else {
            local_144 = (int *)((int)(iVar19 - param_2) >> (uVar27 & 0xff));
          }
        }
        if (iVar24 < iVar21) {
          local_14c = 4;
        }
        else {
          local_14c = (int)(iVar21 - param_3) >> (uVar23 & 0xff);
        }
        if (uVar3 != 0) {
          iVar6 = 3;
          goto LAB_001ffc74;
        }
        if (0 < (int)local_144) {
          uVar3 = *(uint *)(iVar22 + 0x331c);
          iVar19 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar6 = iVar5 * ((int)((-1 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff));
          piVar13 = (int *)0x0;
          do {
            cVar8 = *(char *)((((int)(((int)piVar13 << (uVar27 & 0xff)) + param_2) >> (uVar3 & 0xff)
                               ) + iVar6) * 0xc + iVar19 + 10);
            if (cVar8 == '\0') {
              if (piVar13 == (int *)0x0) goto LAB_00200160;
              puVar17 = (undefined1 *)((int)piVar13 + -1);
              cVar8 = *(char *)((((int)(((int)puVar17 << (uVar27 & 0xff)) + param_2) >>
                                 (uVar3 & 0xff)) + iVar6) * 0xc + iVar19 + 10);
              goto LAB_00200120;
            }
            piVar13 = (int *)((int)piVar13 + 1);
          } while (local_144 != piVar13);
          puVar17 = (undefined1 *)((int)local_144 + -1);
LAB_00200120:
          if ((int)param_2 < 1) {
            while( true ) {
              iVar21 = (int)puVar17 * 2;
              puVar17 = puVar17 + -1;
              if (cVar8 != '\0') {
                *(undefined2 *)((int)local_126 + iVar21 + 0x7c) =
                     *(undefined2 *)((int)local_126 + iVar21 + 0x7e);
              }
              if (puVar17 == (undefined1 *)0xffffffff) break;
              cVar8 = *(char *)((((int)(((int)puVar17 << (uVar27 & 0xff)) + param_2) >>
                                 (uVar3 & 0xff)) + iVar6) * 0xc + iVar19 + 10);
            }
            local_ac = (ushort)local_aa;
          }
          else {
            while( true ) {
              if (cVar8 != '\0') {
                *(undefined2 *)((int)local_126 + (int)puVar17 * 2 + 0x7c) =
                     *(undefined2 *)((int)local_126 + (int)puVar17 * 2 + 0x7e);
              }
              if (puVar17 == (undefined1 *)0xffffffff) break;
              cVar8 = *(char *)((((int)(((int)(puVar17 + -1) << (uVar27 & 0xff)) + param_2) >>
                                 (uVar3 & 0xff)) + iVar6) * 0xc + iVar19 + 10);
              puVar17 = puVar17 + -1;
            }
          }
        }
LAB_00200160:
        local_130 = (undefined1  [2])local_ac;
LAB_00200164:
        uVar3 = (uint)(ushort)local_130;
        local_12e._2_2_ = (ushort)local_130 / 1;
        local_12e = CONCAT22(local_12e._2_2_,local_130);
        iVar19 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                 (uint)CARRY4(uVar3,uVar3 * 0x10000);
        uStack_128 = (ushort)((uint)iVar19 >> 0x10);
        local_12a = (short)iVar19;
      }
      else {
        iVar6 = iVar6 + 3;
        if (!bVar2) {
          if (iVar29 < iVar19) {
            local_144 = (int *)&DAT_00000004;
          }
          else {
            local_144 = (int *)((int)(iVar19 - param_2) >> (uVar27 & 0xff));
          }
        }
        if (iVar6 < 0) {
          local_150 = (-1 << (uVar27 & 0xff)) + param_2;
          local_154 = *(int *)(param_1 + 0xda0);
          uVar3 = *(uint *)(iVar22 + 0x331c);
          iVar21 = *(int *)(local_154 + 0x10);
          iVar19 = local_150 >> (uVar3 & 0xff);
        }
        else {
LAB_001ffc74:
          local_150 = (-1 << (uVar27 & 0xff)) + param_2;
          local_154 = *(int *)(param_1 + 0xda0);
          uVar3 = *(uint *)(iVar22 + 0x331c);
          iVar21 = *(int *)(local_154 + 0x10);
          iVar19 = local_150 >> (uVar3 & 0xff);
          if (iVar5 == 1) {
            do {
              iVar24 = iVar6 << (uVar23 & 0xff);
              iVar6 = iVar6 + -1;
              if (*(char *)((((int)(iVar24 + param_3) >> (uVar3 & 0xff)) + iVar19) * 0xc + iVar21 +
                           10) == '\0') goto LAB_001ffcc4;
            } while (iVar6 != -1);
          }
          else {
            do {
              iVar24 = iVar6 << (uVar23 & 0xff);
              iVar6 = iVar6 + -1;
              if (*(char *)((iVar5 * ((int)(iVar24 + param_3) >> (uVar3 & 0xff)) + iVar19) * 0xc +
                            iVar21 + 10) == '\0') goto LAB_001ffcc4;
            } while (iVar6 != -1);
          }
        }
        if (*(char *)((iVar5 * ((int)((iVar6 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff)) +
                      iVar19) * 0xc + iVar21 + 10) != '\0') {
          if ((int)local_144 < 1) {
            puVar17 = (undefined1 *)0xffffffff;
            piVar13 = (int *)0x0;
            iVar6 = iVar5 * ((int)((-1 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff));
            cVar8 = *(char *)((iVar6 + iVar19) * 0xc + iVar21 + 10);
          }
          else {
            piVar13 = (int *)0x0;
            iVar6 = iVar5 * ((int)((-1 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff));
            do {
              cVar8 = *(char *)((((int)(((int)piVar13 << (uVar27 & 0xff)) + param_2) >>
                                 (uVar3 & 0xff)) + iVar6) * 0xc + iVar21 + 10);
              if (cVar8 == '\0') {
                puVar17 = (undefined1 *)((int)piVar13 + -1);
                cVar8 = *(char *)((((int)(param_2 + ((int)puVar17 << (uVar27 & 0xff))) >>
                                   (uVar3 & 0xff)) + iVar6) * 0xc + iVar21 + 10);
                goto LAB_002003e2;
              }
              piVar13 = (int *)((int)piVar13 + 1);
            } while (local_144 != piVar13);
            puVar17 = (undefined1 *)((int)local_144 + -1);
          }
LAB_002003e2:
          puVar16 = (undefined2 *)((int)local_126 + (int)piVar13 * 2 + 0x7c);
          while( true ) {
            if (cVar8 != '\0') {
              puVar16[-1] = *puVar16;
            }
            puVar16 = puVar16 + -1;
            if (puVar17 == (undefined1 *)0xffffffff) break;
            cVar8 = *(char *)((((int)(((int)(puVar17 + -1) << (uVar27 & 0xff)) + param_2) >>
                               (uVar3 & 0xff)) + iVar6) * 0xc + iVar21 + 10);
            puVar17 = puVar17 + -1;
          }
        }
LAB_001ffcc4:
        local_130 = (undefined1  [2])local_ac;
        if (uVar7 == 0) goto LAB_00200164;
        uVar7 = (uint)local_ac;
        iVar6 = uVar7 * 0x10001;
        iVar24 = ((uVar7 / 1 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 | uVar7 / 1) +
                 (uint)CARRY4(uVar7 * 0x10000,uVar7);
        if (0 < local_14c) {
          if (iVar5 == 1) {
            iVar25 = 0;
            piVar13 = &local_12e;
            while( true ) {
              if (*(char *)((((int)((iVar25 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff)) +
                            iVar19) * 0xc + iVar21 + 10) == '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar13 + 6);
                iVar6 = uVar3 * 0x10001;
                iVar24 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                         (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar13 = iVar6;
                piVar13[1] = iVar24;
              }
              iVar25 = iVar25 + 4;
              piVar13 = piVar13 + 2;
              if (local_14c <= iVar25) break;
              uVar3 = *(uint *)(iVar22 + 0x331c);
              iVar21 = *(int *)(local_154 + 0x10);
              iVar19 = local_150 >> (uVar3 & 0xff);
            }
          }
          else {
            iVar25 = 0;
            piVar13 = &local_12e;
            while( true ) {
              if (*(char *)((iVar5 * ((int)((iVar25 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff)
                                     ) + iVar19) * 0xc + iVar21 + 10) == '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar13 + 6);
                iVar6 = uVar3 * 0x10001;
                iVar24 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                         (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar13 = iVar6;
                piVar13[1] = iVar24;
              }
              iVar25 = iVar25 + 4;
              piVar13 = piVar13 + 2;
              if (local_14c <= iVar25) break;
              uVar3 = *(uint *)(iVar22 + 0x331c);
              iVar21 = *(int *)(local_154 + 0x10);
              iVar19 = local_150 >> (uVar3 & 0xff);
            }
          }
        }
        if (local_17c == 0) goto LAB_00200164;
      }
      if (local_170 == 0) {
        uVar3 = (uint)uStack_128;
        local_126[0] = uVar3 * 0x10001;
        local_126[1] = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                       (uint)CARRY4(uVar3 * 0x10000,uVar3);
      }
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          if (0 < local_14c) {
            memset(&local_12e,0,((local_14c - 1U >> 2) + 1) * 8);
          }
        }
        else {
          iVar21 = local_14c + 0x7fffffff;
          uVar3 = (uint)*(ushort *)((int)&local_12e + iVar21 * 2);
          iVar19 = uVar3 * 0x10001;
          iVar6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                  (uint)CARRY4(uVar3 * 0x10000,uVar3);
          uVar3 = local_14c - 1;
          if (-1 < (int)uVar3) {
            iVar25 = *(int *)(param_1 + 0xda0);
            iVar24 = (-1 << (uVar27 & 0xff)) + param_2;
            if (iVar5 == 1) {
              puVar18 = local_134 + iVar21;
              iVar21 = local_14c + -4;
              do {
                if (*(char *)((((int)((iVar21 << (uVar23 & 0xff)) + param_3) >>
                               (*(uint *)(iVar22 + 0x331c) & 0xff)) +
                              (iVar24 >> (*(uint *)(iVar22 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar25 + 0x10) + 10) == '\0') {
                  uVar7 = (uint)*puVar18;
                  iVar19 = uVar7 * 0x10001;
                  iVar6 = ((uVar7 / 1 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 | uVar7 / 1)
                          + (uint)CARRY4(uVar7 * 0x10000,uVar7);
                }
                else {
                  *(int *)puVar18 = iVar19;
                  *(int *)(puVar18 + 2) = iVar6;
                }
                iVar21 = iVar21 + -4;
                puVar18 = puVar18 + -4;
              } while ((local_14c + -8) - (uVar3 & 0xfffffffc) != iVar21);
            }
            else {
              puVar18 = local_134 + iVar21;
              do {
                if (*(char *)((iVar5 * ((int)((uVar3 - 3 << (uVar23 & 0xff)) + param_3) >>
                                       (*(uint *)(iVar22 + 0x331c) & 0xff)) +
                              (iVar24 >> (*(uint *)(iVar22 + 0x331c) & 0xff))) * 0xc +
                              *(int *)(iVar25 + 0x10) + 10) == '\0') {
                  uVar7 = (uint)*puVar18;
                  iVar19 = uVar7 * 0x10001;
                  iVar6 = ((uVar7 / 1 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 | uVar7 / 1)
                          + (uint)CARRY4(uVar7 * 0x10000,uVar7);
                }
                else {
                  *(int *)puVar18 = iVar19;
                  *(int *)(puVar18 + 2) = iVar6;
                }
                uVar3 = uVar3 - 4;
                puVar18 = puVar18 + -4;
              } while (-1 < (int)uVar3);
            }
          }
        }
        local_ac = (ushort)local_130;
        if (param_3 != 0) goto LAB_002001cc;
      }
      else {
        iVar21 = local_14c + 0x7fffffff;
        uVar3 = (uint)*(ushort *)((int)&local_12e + iVar21 * 2);
        iVar19 = uVar3 * 0x10001;
        iVar6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                (uint)CARRY4(uVar3 * 0x10000,uVar3);
        local_14c = local_14c + -1;
        if (local_14c < 0) {
          uVar3 = *(uint *)(iVar22 + 0x331c);
          iVar24 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar21 = (int)((-1 << (uVar27 & 0xff)) + param_2) >> (uVar3 & 0xff);
        }
        else {
          iVar25 = *(int *)(param_1 + 0xda0);
          iVar29 = (-1 << (uVar27 & 0xff)) + param_2;
          iVar24 = *(int *)(iVar25 + 0x10);
          uVar3 = *(uint *)(iVar22 + 0x331c);
          if (iVar5 == 1) {
            puVar18 = local_134 + iVar21;
            iVar21 = iVar29 >> (uVar3 & 0xff);
            do {
              if (*(char *)((((int)((local_14c + -3 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff)
                             ) + iVar21) * 0xc + iVar24 + 10) == '\0') {
                uVar7 = (uint)*puVar18;
                iVar19 = uVar7 * 0x10001;
                iVar6 = ((uVar7 / 1 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 | uVar7 / 1) +
                        (uint)CARRY4(uVar7 * 0x10000,uVar7);
              }
              else {
                *(int *)puVar18 = iVar19;
                *(int *)(puVar18 + 2) = iVar6;
                uVar3 = *(uint *)(iVar22 + 0x331c);
                iVar24 = *(int *)(iVar25 + 0x10);
                iVar21 = iVar29 >> (uVar3 & 0xff);
              }
              local_14c = local_14c + -4;
              puVar18 = puVar18 + -4;
            } while (-1 < local_14c);
          }
          else {
            puVar17 = local_130 + iVar21 * 2 + 2;
            iVar21 = iVar29 >> (uVar3 & 0xff);
            do {
              if (*(char *)((iVar5 * ((int)((local_14c + -3 << (uVar23 & 0xff)) + param_3) >>
                                     (uVar3 & 0xff)) + iVar21) * 0xc + iVar24 + 10) == '\0') {
                uVar7 = (uint)*(ushort *)(puVar17 + -6);
                iVar19 = uVar7 * 0x10001;
                iVar6 = ((uVar7 / 1 + (uint)CARRY4(uVar7 * 0x10000,uVar7)) * 0x10000 | uVar7 / 1) +
                        (uint)CARRY4(uVar7 * 0x10000,uVar7);
              }
              else {
                *(int *)(puVar17 + -6) = iVar19;
                *(int *)(puVar17 + -2) = iVar6;
                uVar3 = *(uint *)(iVar22 + 0x331c);
                iVar24 = *(int *)(iVar25 + 0x10);
                iVar21 = iVar29 >> (uVar3 & 0xff);
              }
              local_14c = local_14c + -4;
              puVar17 = puVar17 + -8;
            } while (-1 < local_14c);
          }
        }
        if (*(char *)((iVar5 * ((int)((-1 << (uVar23 & 0xff)) + param_3) >> (uVar3 & 0xff)) + iVar21
                      ) * 0xc + iVar24 + 10) != '\0') {
          local_130 = (undefined1  [2])(ushort)local_12e;
        }
        local_ac = (ushort)local_130;
LAB_002001cc:
        uVar3 = (uint)(ushort)local_130;
        iVar19 = uVar3 * 0x10001;
        iVar6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                (uint)CARRY4(uVar3 * 0x10000,uVar3);
        if (0 < (int)local_144) {
          iVar21 = 0;
          iVar24 = *(int *)(param_1 + 0xda0);
          iVar25 = (-1 << (uVar23 & 0xff)) + param_3;
          if (iVar5 == 1) {
            piVar13 = &local_aa;
            do {
              uVar3 = *(uint *)(iVar22 + 0x331c);
              if (*(char *)((((int)((iVar21 << (uVar27 & 0xff)) + param_2) >> (uVar3 & 0xff)) +
                            (iVar25 >> (uVar3 & 0xff))) * 0xc + *(int *)(iVar24 + 0x10) + 10) ==
                  '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar13 + 6);
                iVar19 = uVar3 * 0x10001;
                iVar6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                        (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar13 = iVar19;
                piVar13[1] = iVar6;
              }
              iVar21 = iVar21 + 4;
              piVar13 = piVar13 + 2;
            } while (iVar21 < (int)local_144);
          }
          else {
            piVar13 = &local_aa;
            do {
              uVar3 = *(uint *)(iVar22 + 0x331c);
              if (*(char *)((iVar5 * (iVar25 >> (uVar3 & 0xff)) +
                            ((int)((iVar21 << (uVar27 & 0xff)) + param_2) >> (uVar3 & 0xff))) * 0xc
                            + *(int *)(iVar24 + 0x10) + 10) == '\0') {
                uVar3 = (uint)*(ushort *)((int)piVar13 + 6);
                iVar19 = uVar3 * 0x10001;
                iVar6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                        (uint)CARRY4(uVar3 * 0x10000,uVar3);
              }
              else {
                *piVar13 = iVar19;
                piVar13[1] = iVar6;
              }
              iVar21 = iVar21 + 4;
              piVar13 = piVar13 + 2;
            } while (iVar21 < (int)local_144);
          }
        }
      }
      if (local_170 == 0) goto LAB_001ff836;
    }
    if (local_17c == 0) {
      uVar3 = local_126[0] & 0xffff;
      local_12e._2_2_ = (ushort)(uVar3 / 1);
      local_12e = CONCAT22(local_12e._2_2_,(short)local_126[0]);
      iVar19 = ((uVar3 / 1 + (uint)CARRY4(local_126[0] * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
               (uint)CARRY4(local_126[0] * 0x10000,uVar3);
      local_12a = (undefined2)iVar19;
      uStack_128 = (ushort)((uint)iVar19 >> 0x10);
    }
joined_r0x001ff874:
    if (local_174 == 0) {
      local_130 = (undefined1  [2])(ushort)local_12e;
    }
LAB_001ff794:
    if (local_160 == 0) {
LAB_001ff798:
      uVar3 = (uint)(ushort)local_130;
      local_aa = uVar3 * 0x10001;
      local_a6 = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
                 (uint)CARRY4(uVar3 * 0x10000,uVar3);
    }
  }
  if (!bVar2) {
    uVar3 = local_a6 >> 0x10;
    local_a2 = uVar3 * 0x10001;
    local_9e = ((uVar3 / 1 + (uint)CARRY4(uVar3 * 0x10000,uVar3)) * 0x10000 | uVar3 / 1) +
               (uint)CARRY4(uVar3 * 0x10000,uVar3);
  }
LAB_001ff7fe:
  local_ac = (ushort)local_130;
  if (local_158 == 0) {
    (**(code **)(param_1 + 0x16d8))(iVar32,&local_aa,&local_12e,uVar20);
    return;
  }
  if (local_158 == 1) {
    (**(code **)(param_1 + 0x16e8))(iVar32,&local_aa,&local_12e,uVar20,2,param_4);
    return;
  }
  (**(code **)(param_1 + 0x16ec))(iVar32,&local_aa,&local_12e,uVar20,param_4,local_158);
  return;
}
