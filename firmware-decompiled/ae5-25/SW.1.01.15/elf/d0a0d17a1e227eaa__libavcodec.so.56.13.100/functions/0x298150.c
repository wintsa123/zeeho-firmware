// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、LZCOUNT、FUN_0009f8a8、FUN_0009fdb4，操作全局量 LAB_00298246、LAB_00298480，根据条件分支处理，包含循环遍历。
// 名称：FUN_00298150
// 地址：0x298150
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00298150(int *param_1,uint param_2,int param_3,undefined2 *param_4,int param_5,int param_6,
                int param_7,int param_8,uint param_9,int param_10,int param_11)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar7;
  char *pcVar6;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  char acStack_62e [102];
  undefined4 local_5c8;
  undefined4 local_5c4;
  int *piStack_5c0;
  undefined4 local_5bc;
  undefined4 uStack_5b8;
  undefined4 local_5b4;
  undefined4 uStack_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  uint local_5a0;
  int *local_59c;
  undefined2 *local_598;
  undefined1 *local_594;
  uint local_590;
  int local_58c;
  int local_588;
  undefined4 local_584;
  undefined1 auStack_580 [16];
  char local_570 [190];
  char acStack_4b2 [82];
  int local_460 [271];

  local_570[0] = '\0';
  local_570[1] = '\0';
  local_570[2] = '\0';
  local_570[3] = '\0';
  local_598 = param_4;
  local_590 = param_2;
  local_588 = param_3;
  memset(local_570 + 4,0,0x10a);
  if (param_7 == 0) {
    uVar21 = param_1[2];
    uVar24 = param_1[4];
    iVar22 = *param_1;
    uVar8 = uVar21 + 0xc;
    if (uVar24 <= uVar21 + 0xc) {
      uVar8 = uVar24;
    }
    uVar18 = *(uint *)(iVar22 + (uVar21 >> 3));
    param_1[2] = uVar8;
    uVar11 = uVar8 + 0xc;
    if (uVar24 <= uVar8 + 0xc) {
      uVar11 = uVar24;
    }
    uVar16 = *(uint *)(iVar22 + (uVar8 >> 3));
    uVar15 = uVar11 + 0xc;
    if (uVar24 <= uVar11 + 0xc) {
      uVar15 = uVar24;
    }
    param_1[2] = uVar11;
    uVar9 = *(uint *)(iVar22 + (uVar11 >> 3));
    param_1[2] = uVar15;
    uVar5 = *(uint *)(iVar22 + (uVar15 >> 3));
    uVar18 = ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
              uVar18 >> 0x18) << (uVar21 & 7)) >> 0x14;
    iVar4 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar11 & 7)) >> 0x14) + 1;
    param_8 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << (uVar15 & 7)) >> 0x14) + 1;
    uVar21 = uVar15 + 0xc;
    if (uVar24 <= uVar15 + 0xc) {
      uVar21 = uVar24;
    }
    uVar8 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18) << (uVar8 & 7)) >> 0x14;
    param_1[2] = uVar21;
    if ((param_10 < (int)(uVar18 + iVar4)) || (param_11 < (int)(uVar8 + param_8))) {
      return -0x41444e49;
    }
    param_9 = (uint)(uVar8 != 0);
    local_590 = local_590 + uVar8 * local_588 + uVar18;
    local_598 = (undefined2 *)((int)local_598 + uVar8 * param_5 + uVar18 * 3);
    param_10 = iVar4;
  }
  else if (param_9 == 1) {
    uVar24 = param_1[4];
    iVar22 = *param_1;
    local_590 = local_588 * param_8 + local_590;
    uVar21 = param_1[2];
    local_598 = (undefined2 *)(param_5 * param_8 + (int)local_598);
    param_8 = param_11 - param_8;
  }
  else {
    uVar24 = param_1[4];
    iVar22 = *param_1;
    uVar21 = param_1[2];
  }
  uVar11 = 0;
  iVar4 = 0;
  iVar23 = 0;
  local_5a0 = 0xcc - param_7;
  local_59c = local_460;
  uVar8 = 0;
  do {
    iVar19 = iVar4;
    if (uVar11 == 0) {
      while( true ) {
        uVar8 = uVar8 + 1;
        iVar4 = iVar19 * 2;
        uVar11 = *(uint *)(iVar22 + (uVar21 >> 3));
        uVar18 = (1 << (uVar8 & 0xff)) + iVar19 * -2;
        iVar14 = LZCOUNT(uVar18 * 2 | 1);
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar21 & 7)) >> iVar14 + 1;
        uVar21 = uVar21 + (0x1f - iVar14);
        if (uVar24 <= uVar21) {
          uVar21 = uVar24;
        }
        param_1[2] = uVar21;
        if (0x16 < (int)uVar8 || (int)uVar18 < (int)uVar11) {
          return -0x41444e49;
        }
        if (uVar18 == uVar11) break;
        iVar19 = iVar4;
        if (uVar11 != 0) goto LAB_00298246;
      }
      param_7 = 0x10e - param_7;
      iVar14 = ((2 << (uVar8 & 0xff)) + iVar19 * -4) - (param_7 - iVar23);
      iVar22 = iVar19 * 4;
      while (iVar14 < 0) {
        uVar8 = uVar8 + 1;
        iVar14 = ((2 << (uVar8 & 0xff)) + iVar22 * -2) - (param_7 - iVar23);
        iVar4 = iVar22;
        iVar22 = iVar22 * 2;
      }
      piStack_5c0 = local_460;
      pcVar7 = local_570;
      piVar17 = piStack_5c0;
      do {
        pcVar6 = pcVar7 + 1;
        if (*pcVar7 == '\0') {
          if (iVar14 == 0) {
            uVar8 = uVar8 + 1;
            iVar4 = iVar4 << 1;
          }
          *piVar17 = iVar4;
          iVar4 = iVar4 + 1;
          *pcVar7 = (char)uVar8;
          iVar14 = iVar14 + -1;
        }
        piVar17 = piVar17 + 1;
        pcVar7 = pcVar6;
      } while (pcVar6 != local_570 + param_7);
      if (1 << (uVar8 & 0xff) != iVar4) {
        return -0x41444e49;
      }
      local_594 = auStack_580;
      local_5c4 = 1;
      local_5c8 = 1;
      local_5a8 = 0;
      local_5ac = 0;
      local_5b4 = 0;
      uStack_5b0 = 0;
      local_5bc = 4;
      uStack_5b8 = 4;
      iVar22 = FUN_0009f8a8(local_594,9,param_7,local_570);
      if (iVar22 != 0) {
        return iVar22;
      }
      local_58c = param_8;
      puVar12 = (undefined1 *)(local_590 + param_10);
      local_584 = 1;
      iVar22 = 0;
      iVar4 = 0;
      do {
        local_59c = (int *)(param_9 & 1);
        puVar10 = puVar12 + -param_10;
        iVar23 = iVar22;
        puVar13 = local_598;
        do {
          while( true ) {
            iVar19 = iVar4 + -1;
            iVar22 = iVar23;
            if (iVar4 < 1) break;
LAB_00298480:
            if (iVar22 < 0) {
LAB_002985bc:
              if (iVar22 == -1) {
                uVar8 = (uint)local_59c;
              }
              else {
                uVar8 = 0;
              }
              iVar4 = iVar19;
              if (uVar8 != 0) {
                *puVar10 = puVar10[-local_588];
                uVar1 = *(undefined1 *)((undefined2 *)((int)puVar13 - param_5) + 1);
                *puVar13 = *(undefined2 *)((int)puVar13 - param_5);
                *(undefined1 *)(puVar13 + 1) = uVar1;
              }
            }
            else {
              *puVar10 = (char)iVar22;
              *(char *)(puVar13 + 1) = (char)*(undefined4 *)(param_6 + iVar22 * 4);
              *(char *)((int)puVar13 + 1) = (char)((uint)*(undefined4 *)(param_6 + iVar22 * 4) >> 8)
              ;
              *(char *)puVar13 = (char)((uint)*(undefined4 *)(param_6 + iVar22 * 4) >> 0x10);
              iVar4 = iVar19;
            }
            puVar10 = puVar10 + 1;
            puVar13 = (undefined2 *)((int)puVar13 + 3);
            iVar23 = iVar22;
            if (puVar12 <= puVar10) goto LAB_0029858e;
          }
          uVar8 = param_1[2];
          iVar4 = *param_1;
          uVar24 = param_1[4];
          iVar14 = *(int *)(local_594 + 4);
          uVar21 = *(uint *)(iVar4 + (uVar8 >> 3));
          uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                    uVar21 >> 0x18) << (uVar8 & 7)) >> 0x17;
          iVar22 = (int)*(short *)(iVar14 + uVar21 * 4);
          local_5a0 = (uint)*(short *)(iVar14 + uVar21 * 4 + 2);
          uVar21 = local_5a0;
          if ((int)local_5a0 < 0) {
            uVar8 = uVar8 + 9;
            local_590 = local_5a0 + 0x20;
            if (uVar24 <= uVar8) {
              uVar8 = uVar24;
            }
            uVar21 = *(uint *)(iVar4 + (uVar8 >> 3));
            iVar20 = iVar22 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                                 (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar8 & 7)) >>
                              (local_590 & 0xff));
            iVar22 = (int)*(short *)(iVar14 + iVar20 * 4);
            uVar21 = (uint)*(short *)(iVar14 + iVar20 * 4 + 2);
            if ((int)uVar21 < 0) {
              uVar8 = uVar8 - local_5a0;
              local_5a0 = uVar21 + 0x20;
              if (uVar24 <= uVar8) {
                uVar8 = uVar24;
              }
              uVar21 = *(uint *)(iVar4 + (uVar8 >> 3));
              iVar20 = iVar22 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                                   (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar8 & 7)) >>
                                (local_5a0 & 0xff));
              iVar22 = (int)*(short *)(iVar14 + iVar20 * 4);
              uVar21 = (uint)*(short *)(iVar14 + iVar20 * 4 + 2);
            }
          }
          uVar11 = uVar8 + uVar21;
          if (uVar24 <= uVar8 + uVar21) {
            uVar11 = uVar24;
          }
          param_1[2] = uVar11;
          if (iVar22 < 0x100) goto LAB_00298480;
          if (0x10b < iVar22) {
            iVar22 = 0x10b - iVar22;
            goto LAB_002985bc;
          }
          uVar8 = iVar22 - 0x100;
          if (uVar8 == 0xb) {
            uVar18 = uVar11 & 7;
            uVar8 = uVar11 + 4;
            uVar21 = *(uint *)(iVar4 + (uVar11 >> 3));
            uVar11 = uVar8;
            if (uVar24 <= uVar8) {
              uVar11 = uVar24;
            }
            param_1[2] = uVar11;
            uVar8 = (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) << uVar18) >> 0x1c) + 10;
LAB_00298614:
            uVar18 = *(uint *)(iVar4 + (uVar11 >> 3));
            uVar21 = uVar11 + uVar8;
            if (uVar24 <= uVar11 + uVar8) {
              uVar21 = uVar24;
            }
            param_1[2] = uVar21;
            iVar19 = (1 << (uVar8 & 0xff)) + -1 +
                     (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18) << (uVar11 & 7)) >> (0x20 - uVar8 & 0xff));
          }
          else {
            iVar19 = 0;
            if (uVar8 != 0) goto LAB_00298614;
          }
          iVar22 = iVar23;
          if (iVar23 != -2) goto LAB_00298480;
          iVar22 = (int)puVar12 - (int)puVar10;
          if (iVar19 <= (int)puVar12 - (int)puVar10) {
            iVar22 = iVar19;
          }
          puVar10 = puVar10 + iVar22 + 1;
          iVar4 = iVar19 - iVar22;
          puVar13 = (undefined2 *)((int)puVar13 + iVar22 * 3 + 3);
          iVar22 = iVar23;
        } while (puVar10 < puVar12);
LAB_0029858e:
        local_598 = (undefined2 *)((int)local_598 + param_5);
        local_58c = local_58c + -1;
        puVar12 = puVar12 + local_588;
        param_9 = 1;
        if (local_58c == 0) {
          FUN_0009fdb4(local_594);
          return local_58c;
        }
      } while( true );
    }
LAB_00298246:
    uVar15 = *(uint *)(iVar22 + (uVar21 >> 3));
    uVar18 = uVar21 + 8;
    if (uVar24 <= uVar21 + 8) {
      uVar18 = uVar24;
    }
    param_1[2] = uVar18;
    uVar21 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18) << (uVar21 & 7);
    uVar15 = uVar21 >> 0x18;
    if ((int)(uVar21 >> 0x18) < (int)local_5a0) {
      if (uVar15 < 0xbe) goto LAB_00298270;
      uVar21 = uVar18 & 7;
      bVar3 = *(byte *)(iVar22 + (uVar18 >> 3));
      if ((int)uVar18 < (int)uVar24) {
        uVar18 = uVar18 + 1;
      }
      param_1[2] = uVar18;
      uVar15 = (-0xbe - ((int)(((uint)bVar3 << uVar21) << 0x18) >> 0x1f)) + uVar15 * 2;
      cVar2 = local_570[uVar15];
    }
    else {
      uVar15 = uVar15 + (0xe - param_7);
LAB_00298270:
      cVar2 = local_570[uVar15];
    }
    if (cVar2 != '\0') {
      return -0x41444e49;
    }
    uVar11 = uVar11 - 1;
    uVar21 = param_1[2];
    iVar23 = iVar23 + 1;
    local_570[uVar15] = (char)uVar8;
    local_59c[uVar15] = iVar4;
    iVar4 = iVar4 + 1;
  } while( true );
}
