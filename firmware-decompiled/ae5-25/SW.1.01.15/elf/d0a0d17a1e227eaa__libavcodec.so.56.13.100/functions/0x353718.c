// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_0034d300、FUN_003615ac、FUN_0035ca10、FUN_0035d310，使用字符串 "Overriding invalid mquant %d "，并访问全局量 LAB_0035402c，根据条件分支处理。
// 名称：FUN_00353718
// 地址：0x353718
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00353718(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined **ppuVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  short *psVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  char *pcVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  uint uVar32;
  bool bVar33;
  int local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined *local_70;
  uint local_68;
  int local_60;
  int local_54;
  undefined *local_50;
  undefined *local_4c;
  char *local_48;
  int local_44;
  uint local_40 [7];

  uVar11 = *(uint *)(param_1 + 0x170c);
  pbVar6 = (byte *)(param_1 + 0x1e80);
  bVar5 = *pbVar6;
  local_7c = (uint)bVar5;
  iVar29 = *(int *)(param_1 + 0x1fa0);
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
  iVar21 = *(int *)(*(int *)(param_1 + 0x2c78) + 4);
  iVar7 = *(int *)(param_1 + 0x10ac);
  iVar17 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar7;
  uVar24 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
            uVar23 >> 0x18) << (uVar11 & 7)) >> 0x1b;
  uVar23 = *(uint *)(param_1 + 0x1714);
  local_74 = (uint)*(short *)(iVar21 + uVar24 * 4);
  iVar18 = (int)*(short *)(iVar21 + uVar24 * 4 + 2);
  if (iVar18 < 0) {
    uVar11 = uVar11 + 5;
    if (uVar23 <= uVar11) {
      uVar11 = uVar23;
    }
    uVar24 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
    iVar18 = local_74 +
             (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
               uVar24 >> 0x18) << (uVar11 & 7)) >> (iVar18 + 0x20U & 0xff));
    local_74 = (uint)*(short *)(iVar21 + iVar18 * 4);
    iVar18 = (int)*(short *)(iVar21 + iVar18 * 4 + 2);
  }
  uVar24 = iVar18 + uVar11;
  if (uVar23 <= iVar18 + uVar11) {
    uVar24 = uVar23;
  }
  *(uint *)(param_1 + 0x170c) = uVar24;
  if ((int)local_74 < 2) {
    *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar7) = 0x3f;
    iVar29 = *(int *)(param_1 + 0x10c0);
    iVar7 = *(int *)(param_1 + 0x664);
    iVar18 = *(int *)(param_1 + 0x2d20);
    iVar21 = *(int *)(param_1 + 0x66c);
    *(undefined4 *)(param_1 + 0x10b8) = 1;
    *(undefined2 *)(iVar7 + iVar29 * 4) = 0;
    *(undefined2 *)(iVar7 + iVar29 * 4 + 2) = 0;
    *(undefined4 *)(iVar21 + (iVar18 + iVar17) * 4) = 1;
    if (*(char *)(param_1 + 0x1f94) == '\0') goto LAB_0035402c;
    cVar2 = *(char *)(param_1 + 0x1f95);
    if (cVar2 == '\x03') {
      if (*(char *)(param_1 + 0x1f97) == '\0') {
        uVar30 = *(uint *)(param_1 + 0x170c);
        uVar23 = *(uint *)(param_1 + 0x1714);
        uVar24 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar30 >> 3));
        uVar11 = uVar30 + 3;
        if (uVar23 <= uVar30 + 3) {
          uVar11 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        local_7c = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                    uVar24 >> 0x18) << (uVar30 & 7)) >> 0x1d;
        if (local_7c == 7) {
          uVar30 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
          uVar24 = uVar11 + 5;
          if (uVar23 <= uVar11 + 5) {
            uVar24 = uVar23;
          }
          *(uint *)(param_1 + 0x170c) = uVar24;
          local_7c = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                      | uVar30 >> 0x18) << (uVar11 & 7)) >> 0x1b;
        }
        else {
          local_7c = *pbVar6 + local_7c;
        }
      }
      else {
        uVar23 = *(uint *)(param_1 + 0x170c);
        uVar11 = uVar23 & 7;
        bVar5 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar23 >> 3));
        if ((int)uVar23 < *(int *)(param_1 + 0x1714)) {
          uVar23 = uVar23 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar23;
        if ((int)(((uint)bVar5 << uVar11) << 0x18) < 0) goto LAB_00354664;
        local_7c = (uint)*pbVar6;
      }
    }
    else {
      if (cVar2 == '\x02') {
        uVar11 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00354326:
        if (((int)(uVar11 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        uVar24 = uVar11 & 8;
        uVar23 = uVar11 & 4;
        if (((uVar11 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00354594:
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if ((uVar23 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_0035478e:
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (uVar24 == 0) goto LAB_0035437e;
      }
      else {
        if (cVar2 == '\x01') {
          uVar11 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
          goto LAB_00354326;
        }
        if (cVar2 != '\0') goto LAB_0035437e;
        if (*(int *)(param_1 + 0x10ac) == 0) {
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (*(int *)(param_1 + 0x16e0) != 0) {
          uVar24 = 8;
          uVar23 = 4;
          goto LAB_00354594;
        }
        if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
          uVar24 = 8;
          goto LAB_0035478e;
        }
      }
      if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00354664:
        local_7c = (uint)*(byte *)(param_1 + 0x1e81);
      }
    }
LAB_0035437e:
    if (local_7c == 0 || 0x1f < local_7c) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_7c);
      bVar5 = 1;
      local_7c = 1;
    }
    else {
      bVar5 = (byte)local_7c;
    }
LAB_0035402c:
    *(byte *)(*(int *)(param_1 + 0x654) + iVar17) = bVar5;
    uVar23 = *(uint *)(param_1 + 0x170c);
    *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + local_7c);
    uVar11 = uVar23 & 7;
    *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + local_7c);
    bVar5 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar23 >> 3));
    if ((int)uVar23 < *(int *)(param_1 + 0x1714)) {
      uVar23 = uVar23 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar23;
    uVar11 = ((uint)bVar5 << uVar11 & 0xff) >> 7;
    *(char *)(*(int *)(param_1 + 0x2c44) + iVar17) = (char)uVar11;
    *(uint *)(param_1 + 0xc) = uVar11;
    local_70 = (undefined *)(local_74 & 1);
    if (local_70 != (undefined *)0x0) {
      uVar11 = *(uint *)(param_1 + 0x170c);
      uVar23 = *(uint *)(param_1 + 0x1714);
      uVar24 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
      iVar7 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
      uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                uVar24 >> 0x18) << (uVar11 & 7)) >> 0x17;
      iVar17 = (int)*(short *)(iVar7 + uVar24 * 4);
      iVar29 = (int)*(short *)(iVar7 + uVar24 * 4 + 2);
      if (iVar29 < 0) {
        uVar11 = uVar11 + 9;
        if (uVar23 <= uVar11) {
          uVar11 = uVar23;
        }
        uVar24 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
        iVar29 = (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                   uVar24 >> 0x18) << (uVar11 & 7)) >> (iVar29 + 0x20U & 0xff)) + iVar17;
        iVar17 = (int)*(short *)(iVar7 + iVar29 * 4);
        iVar29 = (int)*(short *)(iVar7 + iVar29 * 4 + 2);
      }
      local_70 = (undefined *)(iVar17 + 1);
      uVar24 = iVar29 + uVar11;
      if (uVar23 <= iVar29 + uVar11) {
        uVar24 = uVar23;
      }
      *(uint *)(param_1 + 0x170c) = uVar24;
    }
    piVar28 = (int *)(param_1 + 0x1fc8);
    piVar27 = (int *)(param_1 + 0x17e4);
    uVar11 = 0;
    local_80 = 0;
    piVar25 = (int *)(param_1 + 0x10c0);
    do {
      *(uint *)(param_1 + 0x1fc0) = 0;
      *(uint *)(param_1 + 0x1fbc) = 0;
      local_80 = local_80 + ((int)uVar11 >> 2);
      *(undefined1 *)(*piVar28 + *piVar25) = 1;
      iVar29 = *piVar25;
      uVar23 = (int)local_70 >> (5 - uVar11 & 0xff) & 1;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar29 * 2) = 0;
      if ((uVar11 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
        *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar28 + (iVar29 - piVar25[6]));
      }
      if (((uVar11 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
        *(uint *)(param_1 + 0x1fc0) = (uint)*(byte *)(iVar29 + *piVar28 + -1);
      }
      iVar29 = uVar11 * 0x80;
      if ((uVar11 & 4) == 0) {
        FUN_0034d300(param_1,*piVar27 + iVar29,uVar11,uVar23,local_7c,
                     *(undefined4 *)(param_1 + 0x1fb0));
        if (3 < (int)uVar11) goto LAB_00354214;
LAB_00354128:
        (**(code **)(param_1 + 0x1c64))(*piVar27 + iVar29);
        iVar29 = *piVar27 + iVar29;
        if (*(char *)(param_1 + 0x2c24) != '\0') {
          psVar20 = (short *)(iVar29 + -2);
          do {
            psVar20 = psVar20 + 1;
            *psVar20 = *psVar20 << 1;
          } while ((short *)(iVar29 + 0x7e) != psVar20);
        }
        iVar7 = *(int *)(param_1 + 0x2e4);
        if ((uVar11 & 4) == 0) {
          pcVar19 = *(code **)(param_1 + 0x8f4);
          iVar17 = *(int *)(param_1 + (local_80 + 0x43c) * 4) +
                   (uVar11 & 1) * 8 + *(int *)(param_1 + 0x2e0) * (uVar11 & 2) * 4;
          iVar7 = *(int *)(param_1 + 0x2e0);
        }
        else {
          pcVar19 = *(code **)(param_1 + 0x8f4);
          iVar17 = *(int *)(param_1 + (local_80 + 0x43c) * 4);
        }
        (*pcVar19)(iVar29,iVar17,iVar7);
      }
      else {
        FUN_0034d300(param_1,*piVar27 + iVar29,uVar11,uVar23,local_7c,
                     *(undefined4 *)(param_1 + 0x1fb4));
LAB_00354214:
        if (-1 < *(int *)(param_1 + 0x28c) << 0x12) goto LAB_00354128;
      }
      uVar11 = uVar11 + 1;
      piVar25 = piVar25 + 1;
      if (uVar11 == 6) {
        return;
      }
    } while( true );
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar7) = 0;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x66c) + (*(int *)(param_1 + 0x2d20) + iVar17) * 4) = 8;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c0)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
  if (*(int *)(param_1 + 0x2000) == 0) {
    uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x1ff4) + iVar17);
  }
  else {
    uVar23 = *(uint *)(param_1 + 0x170c);
    uVar11 = uVar23 & 7;
    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar23 >> 3));
    if ((int)uVar23 < *(int *)(param_1 + 0x1714)) {
      uVar23 = uVar23 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar23;
    uVar11 = ((uint)bVar1 << uVar11 & 0xff) >> 7;
    *(char *)(*(int *)(param_1 + 0x1ff4) + iVar17) = (char)uVar11;
  }
  if (5 < (int)local_74) {
    uVar24 = *(uint *)(param_1 + 0x170c);
    uVar30 = 0;
    *(uint *)(param_1 + 0x2d28) = (uint)(uVar11 != 0);
    uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar24 >> 3));
    iVar7 = *(int *)(*(int *)(param_1 + 0x2c84) + 4);
    local_50 = &DAT_0056f2bc;
    uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
              uVar23 >> 0x18) << (uVar24 & 7)) >> 0x1a;
    local_4c = &DAT_0056f2e0;
    uVar3 = *(undefined2 *)(iVar7 + uVar23 * 4);
    local_48 = "ed frame missing.\n";
    uVar24 = uVar24 + (int)*(short *)(iVar7 + uVar23 * 4 + 2);
    uVar23 = *(uint *)(param_1 + 0x1714);
    if (uVar24 <= *(uint *)(param_1 + 0x1714)) {
      uVar23 = uVar24;
    }
    *(uint *)(param_1 + 0x170c) = uVar23;
    *(char *)(param_1 + 0x2c89) = (char)uVar3;
    local_44 = iVar29;
    do {
      local_40[4] = 0;
      local_40[2] = 0;
      local_40[0] = 0;
      local_40[5] = 0;
      local_40[3] = 0;
      local_40[1] = 0;
      if (((int)(uint)*(byte *)(param_1 + 0x2c89) >> (3 - uVar30 & 0xff)) << 0x1f < 0) {
        uVar24 = *(uint *)(param_1 + 0x2d04);
        uVar23 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
        if (uVar24 == 0) {
          iVar29 = 0x47;
        }
        else {
          iVar29 = 0x7d;
        }
        uVar12 = (uint)(uVar11 == 0);
        if (uVar23 < 3) {
          local_70 = (undefined *)(&DAT_0056f310)[uVar23];
          iVar7 = (&DAT_0056f304)[uVar23];
        }
        else {
          local_70 = (undefined *)0x0;
          iVar7 = 0;
        }
        uVar23 = *(uint *)(param_1 + 0x170c);
        iVar10 = *(int *)(param_1 + 0x1704);
        uVar22 = *(uint *)(param_1 + 0x1714);
        uVar16 = *(uint *)(iVar10 + (uVar23 >> 3));
        iVar9 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
        uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar23 & 7)) >> 0x17;
        iVar18 = (int)*(short *)(iVar9 + uVar16 * 4);
        iVar8 = (int)*(short *)(iVar9 + uVar16 * 4 + 2);
        iVar21 = iVar8;
        if (iVar8 < 0) {
          uVar23 = uVar23 + 9;
          if (uVar22 <= uVar23) {
            uVar23 = uVar22;
          }
          uVar16 = *(uint *)(iVar10 + (uVar23 >> 3));
          iVar21 = iVar18 + (((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                               (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << (uVar23 & 7)) >>
                            (iVar8 + 0x20U & 0xff));
          iVar18 = (int)*(short *)(iVar9 + iVar21 * 4);
          iVar21 = (int)*(short *)(iVar9 + iVar21 * 4 + 2);
          if (-1 < iVar21) goto LAB_00353df4;
          uVar16 = uVar23 - iVar8;
          if (uVar22 <= uVar23 - iVar8) {
            uVar16 = uVar22;
          }
          uVar23 = *(uint *)(iVar10 + (uVar16 >> 3));
          iVar21 = iVar18 + (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                               (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18) << (uVar16 & 7)) >>
                            (iVar21 + 0x20U & 0xff));
          iVar18 = (int)*(short *)(iVar9 + iVar21 * 4);
          uVar16 = uVar16 + (int)*(short *)(iVar9 + iVar21 * 4 + 2);
          if (uVar22 <= uVar16) {
            uVar16 = uVar22;
          }
          *(uint *)(param_1 + 0x170c) = uVar16;
        }
        else {
LAB_00353df4:
          uVar16 = uVar23 + iVar21;
          if (uVar22 <= uVar23 + iVar21) {
            uVar16 = uVar22;
          }
          *(uint *)(param_1 + 0x170c) = uVar16;
        }
        if (iVar29 == iVar18) {
          uVar15 = *(uint *)(iVar10 + (uVar16 >> 3));
          uVar23 = uVar16 + *(int *)(param_1 + 0x1e70);
          if (uVar22 <= uVar23) {
            uVar23 = uVar22;
          }
          *(uint *)(param_1 + 0x170c) = uVar23;
          local_40[uVar12] =
               ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                uVar15 >> 0x18) << (uVar16 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
          uVar15 = *(uint *)(iVar10 + (uVar23 >> 3));
          uVar16 = uVar23 + *(int *)(param_1 + 0x1e74);
          uVar23 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                    uVar15 >> 0x18) << (uVar23 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
          if (uVar22 <= uVar16) {
            uVar16 = uVar22;
          }
          local_40[uVar12 + 2] = uVar23;
          *(uint *)(param_1 + 0x170c) = uVar16;
          if (uVar24 != 0) {
            local_40[uVar12 + 4] = uVar23 & 1;
            local_40[uVar12 + 2] = (int)(uVar23 + (uVar23 & 1)) >> 1;
          }
        }
        else {
          if (iVar29 < iVar18) goto LAB_00354b9a;
          if (iVar7 == 0) {
            pcVar26 = "";
          }
          else {
            pcVar26 = local_48 + -0x68;
          }
          iVar29 = (iVar18 + 1) % 9;
          if (iVar29 == 0) {
            local_40[uVar12] = 0;
          }
          else {
            uVar23 = iVar7 + iVar29 + uVar16;
            uVar15 = *(uint *)(iVar10 + (uVar16 >> 3));
            if (uVar22 <= uVar23) {
              uVar23 = uVar22;
            }
            *(uint *)(param_1 + 0x170c) = uVar23;
            uVar23 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar16 & 7)) >> (0x20U - (iVar7 + iVar29) & 0xff);
            local_40[uVar12] =
                 (uVar23 & 1) +
                 (*(int *)(pcVar26 + iVar29 * 4) + ((int)uVar23 >> 1) ^
                 (int)(uVar23 << 0x1f) >> 0x1f);
          }
          uVar23 = (iVar18 + 1) / 9;
          ppuVar4 = &local_4c;
          if (local_70 != (undefined *)0x0) {
            ppuVar4 = &local_50;
          }
          puVar13 = *ppuVar4;
          if ((int)uVar24 < (int)uVar23) {
            uVar15 = *(uint *)(param_1 + 0x170c);
            uVar32 = *(uint *)(iVar10 + (uVar15 >> 3));
            iVar29 = (int)(((int)local_70 << (uVar24 & 0xff)) + uVar23) >> (uVar24 & 0xff);
            uVar16 = uVar15 + iVar29;
            if (uVar22 <= uVar16) {
              uVar16 = uVar22;
            }
            *(uint *)(param_1 + 0x170c) = uVar16;
            uVar16 = ((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8
                      | uVar32 >> 0x18) << (uVar15 & 7)) >> (0x20U - iVar29 & 0xff);
            local_40[uVar12 + 2] =
                 (uVar16 & 1) +
                 (*(int *)(puVar13 + ((int)uVar23 >> (uVar24 & 0xff)) * 4) + ((int)uVar16 >> 1) ^
                 (int)(uVar16 << 0x1f) >> 0x1f);
          }
          else {
            local_40[uVar12 + 2] = 0;
          }
          if (uVar24 != 0) {
            local_40[uVar12 + 4] = uVar23 & 1;
          }
        }
      }
      FUN_003615ac(param_1,uVar30,local_40,local_40 + 2,0,local_40 + 4);
      FUN_0035ca10(param_1,uVar30,uVar11 == 0,0);
      while (uVar30 = uVar30 + 1, 3 < uVar30) {
        if (uVar30 == 4) {
          FUN_0035d310(param_1,uVar11 == 0);
        }
        else if (uVar30 == 5) {
          local_74 = local_74 & 1;
          iVar29 = local_44;
          goto joined_r0x00353eb6;
        }
      }
    } while( true );
  }
  iVar7 = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  if (uVar11 == 0) {
    uVar11 = *(uint *)(param_1 + 0x170c);
    iVar18 = *(int *)(param_1 + 0x1704);
    uVar30 = *(uint *)(param_1 + 0x1714);
    uVar23 = uVar11 & 7;
    uVar24 = uVar11 >> 3;
    iVar7 = -((int)(((uint)*(byte *)(iVar18 + uVar24) << uVar23) << 0x18) >> 0x1f);
    if ((int)uVar30 <= (int)uVar11) {
      if (iVar7 == 0) goto LAB_0035490e;
LAB_003544bc:
      *(uint *)(param_1 + 0x170c) = uVar11;
      if (iVar7 == 0) goto LAB_0035486e;
      uVar23 = (uint)*(byte *)(iVar18 + uVar24) << uVar23;
LAB_003544ce:
      local_68 = (uVar23 & 0xff) >> 7;
      *(uint *)(param_1 + 0x170c) = uVar11;
      *(undefined4 *)(param_1 + 0x2d28) = 2;
      if ((int)(local_74 << 0x1f) < 0) {
        iVar7 = 0;
        local_78 = 2;
        goto LAB_003538c4;
      }
      if (local_68 == 0) {
        FUN_003615ac(param_1,0,local_40,local_40 + 2,1,local_40 + 4);
        goto LAB_00354898;
      }
      uVar23 = *(uint *)(param_1 + 0x2d04);
      local_78 = 2;
      if (uVar23 == 0) {
        local_70 = *(undefined **)(*(int *)(param_1 + 0x2c7c) + 4);
        iVar7 = 0x47;
        uVar24 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      }
      else {
        local_70 = *(undefined **)(*(int *)(param_1 + 0x2c7c) + 4);
        iVar7 = 0x7d;
        uVar24 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      }
LAB_00353a32:
      if (uVar24 < 3) {
        iVar8 = (&DAT_0056f304)[uVar24];
        iVar21 = (&DAT_0056f310)[uVar24];
      }
      else {
        iVar8 = 0;
        iVar21 = iVar8;
      }
      uVar24 = *(uint *)(iVar18 + (uVar11 >> 3));
      uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                uVar24 >> 0x18) << (uVar11 & 7)) >> 0x17;
      iVar14 = (int)*(short *)((int)local_70 + uVar24 * 4);
      iVar10 = (int)*(short *)((int)local_70 + uVar24 * 4 + 2);
      iVar9 = iVar10;
      if (iVar10 < 0) {
        uVar11 = uVar11 + 9;
        if (uVar30 <= uVar11) {
          uVar11 = uVar30;
        }
        uVar24 = *(uint *)(iVar18 + (uVar11 >> 3));
        iVar9 = iVar14 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar11 & 7)) >>
                         (iVar10 + 0x20U & 0xff));
        iVar14 = (int)*(short *)((int)local_70 + iVar9 * 4);
        iVar9 = (int)*(short *)((int)local_70 + iVar9 * 4 + 2);
        if (iVar9 < 0) {
          uVar11 = uVar11 - iVar10;
          if (uVar30 <= uVar11) {
            uVar11 = uVar30;
          }
          uVar24 = *(uint *)(iVar18 + (uVar11 >> 3));
          iVar9 = iVar14 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                              (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar11 & 7)) >>
                           (iVar9 + 0x20U & 0xff));
          iVar14 = (int)*(short *)((int)local_70 + iVar9 * 4);
          iVar9 = (int)*(short *)((int)local_70 + iVar9 * 4 + 2);
        }
      }
      uVar24 = uVar11 + iVar9;
      if (uVar30 <= uVar11 + iVar9) {
        uVar24 = uVar30;
      }
      *(uint *)(param_1 + 0x170c) = uVar24;
      if (iVar7 == iVar14) {
        uVar12 = *(uint *)(iVar18 + (uVar24 >> 3));
        uVar11 = uVar24 + *(int *)(param_1 + 0x1e70);
        if (uVar30 <= uVar11) {
          uVar11 = uVar30;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        local_40[1] = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar24 & 7)) >>
                      (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        uVar12 = *(uint *)(iVar18 + (uVar11 >> 3));
        uVar24 = uVar11 + *(int *)(param_1 + 0x1e74);
        if (uVar30 <= uVar24) {
          uVar24 = uVar30;
        }
        *(uint *)(param_1 + 0x170c) = uVar24;
        local_40[3] = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar11 & 7)) >>
                      (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar23 != 0) {
          local_40[5] = local_40[3] & 1;
          local_40[3] = (int)(local_40[3] + local_40[5]) >> 1;
        }
      }
      else {
        if (iVar7 <= iVar14) {
LAB_00354b9a:
          av_log(0,0,"Assertion %s failed at %s:%d\n","index < esc","libavcodec/vc1_block.c",0x117);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (iVar8 == 0) {
          local_70 = &DAT_0056f2e0;
        }
        else {
          local_70 = &DAT_0056f2bc;
        }
        iVar7 = (iVar14 + 1) % 9;
        if (iVar7 == 0) {
          local_40[1] = 0;
        }
        else {
          uVar11 = uVar24 + iVar8 + iVar7;
          uVar12 = *(uint *)(iVar18 + (uVar24 >> 3));
          if (uVar30 <= uVar11) {
            uVar11 = uVar30;
          }
          *(uint *)(param_1 + 0x170c) = uVar11;
          uVar11 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << (uVar24 & 7)) >> (0x20U - (iVar8 + iVar7) & 0xff);
          local_40[1] = (*(int *)(local_70 + iVar7 * 4) + ((int)uVar11 >> 1) ^
                        (int)(uVar11 << 0x1f) >> 0x1f) + (uVar11 & 1);
        }
        if (iVar21 == 0) {
          puVar13 = &DAT_0056f2e0;
        }
        else {
          puVar13 = &DAT_0056f2bc;
        }
        uVar11 = (iVar14 + 1) / 9;
        if ((int)uVar23 < (int)uVar11) {
          uVar16 = *(uint *)(param_1 + 0x170c);
          iVar7 = (int)((iVar21 << (uVar23 & 0xff)) + uVar11) >> (uVar23 & 0xff);
          uVar24 = uVar16 + iVar7;
          uVar12 = *(uint *)(iVar18 + (uVar16 >> 3));
          if (uVar30 <= uVar24) {
            uVar24 = uVar30;
          }
          *(uint *)(param_1 + 0x170c) = uVar24;
          uVar24 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                    uVar12 >> 0x18) << (uVar16 & 7)) >> (0x20U - iVar7 & 0xff);
          local_40[3] = (*(int *)(puVar13 + ((int)uVar11 >> (uVar23 & 0xff)) * 4) +
                         ((int)uVar24 >> 1) ^ (int)(uVar24 << 0x1f) >> 0x1f) + (uVar24 & 1);
        }
        else {
          local_40[3] = 0;
        }
        if (uVar23 != 0) {
          local_40[5] = uVar11 & 1;
        }
      }
      goto LAB_00353b50;
    }
    uVar12 = uVar11 + 1;
    *(uint *)(param_1 + 0x170c) = uVar12;
    if (iVar7 == 0) {
LAB_0035490e:
      iVar7 = 1;
      *(undefined4 *)(param_1 + 0x2d28) = 0;
      local_78 = 0;
      goto LAB_003538a6;
    }
    uVar24 = uVar12 >> 3;
    uVar23 = uVar12 & 7;
    iVar7 = -((int)(((uint)*(byte *)(iVar18 + uVar24) << uVar23) << 0x18) >> 0x1f);
    if ((int)uVar30 <= (int)uVar12) {
      uVar11 = uVar12;
      goto LAB_003544bc;
    }
    uVar23 = uVar11 + 2;
    *(uint *)(param_1 + 0x170c) = uVar23;
    if (iVar7 != 0) {
      if ((int)uVar23 < (int)uVar30) {
        uVar11 = uVar11 + 3;
      }
      if ((int)uVar30 <= (int)uVar23) {
        uVar11 = uVar23;
      }
      uVar23 = (uint)*(byte *)(iVar18 + (uVar23 >> 3)) << (uVar23 & 7);
      goto LAB_003544ce;
    }
LAB_0035486e:
    *(undefined4 *)(param_1 + 0x2d28) = 3;
    if (*(int *)(*(int *)(param_1 + 0x71c) + 0x70) == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Mixed field/frame direct mode not supported\n");
      return;
    }
    FUN_003615ac(param_1,0,local_40,local_40 + 2,1,local_40 + 4);
LAB_00354898:
    FUN_0035c164(param_1,0);
    FUN_0035e87c(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x2d28) = 1;
    local_78 = 1;
LAB_003538a6:
    if ((local_74 & 1) == 0) {
      FUN_003615ac(param_1,0,local_40,local_40 + 2,1,local_40 + 4);
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x170c);
      uVar30 = *(uint *)(param_1 + 0x1714);
      iVar18 = *(int *)(param_1 + 0x1704);
      local_68 = 0;
LAB_003538c4:
      uVar23 = *(uint *)(param_1 + 0x2d04);
      uVar24 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      if (uVar23 == 0) {
        iVar21 = 0x47;
      }
      else {
        iVar21 = 0x7d;
      }
      if (uVar24 < 3) {
        local_60 = (&DAT_0056f304)[uVar24];
        local_54 = (&DAT_0056f310)[uVar24];
      }
      else {
        local_54 = 0;
        local_60 = 0;
      }
      uVar12 = *(uint *)(iVar18 + (uVar11 >> 3));
      local_70 = *(undefined **)(*(int *)(param_1 + 0x2c7c) + 4);
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar11 & 7)) >> 0x17;
      iVar8 = (int)*(short *)((int)local_70 + uVar12 * 4);
      local_50 = (undefined *)(int)*(short *)((int)local_70 + uVar12 * 4 + 2);
      puVar13 = local_50;
      if ((int)local_50 < 0) {
        uVar11 = uVar11 + 9;
        if (uVar30 <= uVar11) {
          uVar11 = uVar30;
        }
        uVar12 = *(uint *)(iVar18 + (uVar11 >> 3));
        iVar9 = iVar8 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7)) >>
                        ((uint)(local_50 + 0x20) & 0xff));
        iVar8 = (int)*(short *)((int)local_70 + iVar9 * 4);
        puVar13 = (undefined *)(int)*(short *)((int)local_70 + iVar9 * 4 + 2);
        if ((int)puVar13 < 0) {
          uVar11 = uVar11 - (int)local_50;
          if (uVar30 <= uVar11) {
            uVar11 = uVar30;
          }
          uVar12 = *(uint *)(iVar18 + (uVar11 >> 3));
          iVar9 = iVar8 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar11 & 7)) >>
                          ((uint)(puVar13 + 0x20) & 0xff));
          iVar8 = (int)*(short *)((int)local_70 + iVar9 * 4);
          puVar13 = (undefined *)(int)*(short *)((int)local_70 + iVar9 * 4 + 2);
        }
      }
      uVar12 = uVar11 + (int)puVar13;
      if (uVar30 <= uVar11 + (int)puVar13) {
        uVar12 = uVar30;
      }
      *(uint *)(param_1 + 0x170c) = uVar12;
      if (iVar21 == iVar8) {
        uVar16 = *(uint *)(iVar18 + (uVar12 >> 3));
        uVar11 = uVar12 + *(int *)(param_1 + 0x1e70);
        if (uVar30 <= uVar11) {
          uVar11 = uVar30;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        local_40[iVar7] =
             ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
              uVar16 >> 0x18) << (uVar12 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        uVar16 = *(uint *)(iVar18 + (uVar11 >> 3));
        uVar12 = uVar11 + *(int *)(param_1 + 0x1e74);
        uVar11 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                  uVar16 >> 0x18) << (uVar11 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar30 <= uVar12) {
          uVar12 = uVar30;
        }
        local_40[iVar7 + 2] = uVar11;
        *(uint *)(param_1 + 0x170c) = uVar12;
        if (uVar23 != 0) {
          local_40[iVar7 + 4] = uVar11 & 1;
          local_40[iVar7 + 2] = (int)((uVar11 & 1) + uVar11) >> 1;
          goto LAB_00353a24;
        }
LAB_003548f8:
        if (local_68 != 0) {
          uVar11 = *(uint *)(param_1 + 0x170c);
          uVar23 = 0;
          iVar7 = 0x47;
          goto LAB_00353a32;
        }
      }
      else {
        if (iVar21 <= iVar8) goto LAB_00354b9a;
        if (local_60 == 0) {
          local_4c = &DAT_0056f2e0;
        }
        else {
          local_4c = &DAT_0056f2bc;
        }
        iVar8 = iVar8 + 1;
        local_50 = (undefined *)(iVar8 >> 0x1f);
        iVar21 = iVar8 % 9;
        if (iVar21 == 0) {
          local_40[iVar7] = 0;
        }
        else {
          uVar16 = *(uint *)(iVar18 + (uVar12 >> 3));
          uVar11 = uVar12 + local_60 + iVar21;
          if (uVar30 <= uVar11) {
            uVar11 = uVar30;
          }
          *(uint *)(param_1 + 0x170c) = uVar11;
          uVar11 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << (uVar12 & 7)) >> (0x20U - (local_60 + iVar21) & 0xff);
          local_40[iVar7] =
               (*(int *)(local_4c + iVar21 * 4) + ((int)uVar11 >> 1) ^ (int)(uVar11 << 0x1f) >> 0x1f
               ) + (uVar11 & 1);
        }
        if (local_54 == 0) {
          puVar13 = &DAT_0056f2e0;
        }
        else {
          puVar13 = &DAT_0056f2bc;
        }
        uVar11 = iVar8 / 9;
        if ((int)uVar23 < (int)uVar11) {
          uVar22 = *(uint *)(param_1 + 0x170c);
          uVar16 = *(uint *)(iVar18 + (uVar22 >> 3));
          iVar21 = (int)((local_54 << (uVar23 & 0xff)) + uVar11) >> (uVar23 & 0xff);
          uVar12 = iVar21 + uVar22;
          if (uVar30 <= uVar12) {
            uVar12 = uVar30;
          }
          *(uint *)(param_1 + 0x170c) = uVar12;
          uVar12 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << (uVar22 & 7)) >> (0x20U - iVar21 & 0xff);
          local_40[iVar7 + 2] =
               (*(int *)(puVar13 + ((int)uVar11 >> (uVar23 & 0xff)) * 4) + ((int)uVar12 >> 1) ^
               (int)(uVar12 << 0x1f) >> 0x1f) + (uVar12 & 1);
        }
        else {
          local_40[iVar7 + 2] = 0;
        }
        if (uVar23 == 0) goto LAB_003548f8;
        local_40[iVar7 + 4] = uVar11 & 1;
LAB_00353a24:
        if (local_68 != 0) {
          uVar11 = *(uint *)(param_1 + 0x170c);
          iVar7 = 0x7d;
          goto LAB_00353a32;
        }
      }
LAB_00353b50:
      FUN_003615ac(param_1,0,local_40,local_40 + 2,1,local_40 + 4);
      if (local_78 == 2) goto LAB_00354898;
    }
    FUN_0035c164(param_1,local_78 ^ 1);
  }
  local_74 = (uint)((local_74 & 2) == 0);
joined_r0x00353eb6:
  if (local_74 == 0) {
    iVar21 = 0;
    *(byte *)(*(int *)(param_1 + 0x654) + iVar17) = bVar5;
    goto LAB_00353b98;
  }
  uVar11 = *(uint *)(param_1 + 0x170c);
  iVar8 = *(int *)(param_1 + 0x1704);
  uVar23 = *(uint *)(param_1 + 0x1714);
  uVar24 = *(uint *)(iVar8 + (uVar11 >> 3));
  iVar7 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
  uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
            uVar24 >> 0x18) << (uVar11 & 7)) >> 0x17;
  iVar21 = (int)*(short *)(iVar7 + uVar24 * 4);
  iVar18 = (int)*(short *)(iVar7 + uVar24 * 4 + 2);
  if (iVar18 < 0) {
    uVar11 = uVar11 + 9;
    if (uVar23 <= uVar11) {
      uVar11 = uVar23;
    }
    uVar24 = *(uint *)(iVar8 + (uVar11 >> 3));
    iVar18 = iVar21 + (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                         (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar11 & 7)) >>
                      (iVar18 + 0x20U & 0xff));
    iVar21 = (int)*(short *)(iVar7 + iVar18 * 4);
    iVar18 = (int)*(short *)(iVar7 + iVar18 * 4 + 2);
  }
  uVar24 = iVar18 + uVar11;
  if (uVar23 <= iVar18 + uVar11) {
    uVar24 = uVar23;
  }
  iVar21 = iVar21 + 1;
  *(uint *)(param_1 + 0x170c) = uVar24;
  if (iVar21 == 0) {
    *(byte *)(*(int *)(param_1 + 0x654) + iVar17) = bVar5;
    goto LAB_00353b98;
  }
  if (*(char *)(param_1 + 0x1f94) != '\0') {
    cVar2 = *(char *)(param_1 + 0x1f95);
    if (cVar2 == '\x03') {
      if (*(char *)(param_1 + 0x1f97) == '\0') {
        uVar30 = *(uint *)(iVar8 + (uVar24 >> 3));
        uVar11 = uVar24 + 3;
        if (uVar23 <= uVar24 + 3) {
          uVar11 = uVar23;
        }
        *(uint *)(param_1 + 0x170c) = uVar11;
        local_7c = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                    uVar30 >> 0x18) << (uVar24 & 7)) >> 0x1d;
        if (local_7c == 7) {
          uVar24 = *(uint *)(iVar8 + (uVar11 >> 3));
          if (uVar11 + 5 <= uVar23) {
            uVar23 = uVar11 + 5;
          }
          *(uint *)(param_1 + 0x170c) = uVar23;
          local_7c = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                      | uVar24 >> 0x18) << (uVar11 & 7)) >> 0x1b;
        }
        else {
          local_7c = *pbVar6 + local_7c;
        }
      }
      else {
        uVar11 = uVar24 & 7;
        bVar5 = *(byte *)(iVar8 + (uVar24 >> 3));
        if ((int)uVar24 < (int)uVar23) {
          uVar24 = uVar24 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar24;
        if ((int)(((uint)bVar5 << uVar11) << 0x18) < 0) goto LAB_00353fce;
        local_7c = (uint)*pbVar6;
      }
    }
    else {
      if (cVar2 == '\x02') {
        uVar11 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00353f60:
        if (((int)(uVar11 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        uVar24 = uVar11 & 8;
        uVar23 = uVar11 & 4;
        if (((uVar11 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00353f94:
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if ((uVar23 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00354860:
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (uVar24 == 0) goto LAB_003547e4;
      }
      else {
        if (cVar2 == '\x01') {
          uVar11 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
          goto LAB_00353f60;
        }
        if (cVar2 != '\0') goto LAB_003547e4;
        if (*(int *)(param_1 + 0x10ac) == 0) {
          local_7c = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (*(int *)(param_1 + 0x16e0) != 0) {
          uVar24 = 8;
          uVar23 = 4;
          goto LAB_00353f94;
        }
        if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
          uVar24 = 8;
          goto LAB_00354860;
        }
      }
      if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00353fce:
        local_7c = (uint)*(byte *)(param_1 + 0x1e81);
      }
    }
LAB_003547e4:
    bVar5 = (byte)local_7c;
    if (local_7c == 0 || 0x1f < local_7c) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_7c);
      bVar5 = 1;
      local_7c = local_74;
    }
  }
  *(byte *)(*(int *)(param_1 + 0x654) + iVar17) = bVar5;
  if (*(char *)(param_1 + 0x1fa4) == '\0') {
    uVar11 = *(uint *)(param_1 + 0x170c);
    uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
    uVar24 = *(uint *)(param_1 + 0x1714);
    iVar7 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
    uVar23 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
              uVar23 >> 0x18) << (uVar11 & 7)) >> 0x17;
    iVar29 = (int)*(short *)(iVar7 + uVar23 * 4);
    iVar17 = (int)*(short *)(iVar7 + uVar23 * 4 + 2);
    if (iVar17 < 0) {
      uVar11 = uVar11 + 9;
      if (uVar24 <= uVar11) {
        uVar11 = uVar24;
      }
      uVar23 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar11 >> 3));
      iVar17 = (((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18) << (uVar11 & 7)) >> (iVar17 + 0x20U & 0xff)) + iVar29;
      iVar29 = (int)*(short *)(iVar7 + iVar17 * 4);
      iVar17 = (int)*(short *)(iVar7 + iVar17 * 4 + 2);
    }
    uVar23 = iVar17 + uVar11;
    if (uVar24 <= iVar17 + uVar11) {
      uVar23 = uVar24;
    }
    *(uint *)(param_1 + 0x170c) = uVar23;
  }
LAB_00353b98:
  iVar7 = 0;
  uVar11 = 0;
  uVar31 = 1;
  piVar25 = (int *)(param_1 + 0x10c0);
  do {
    uVar23 = iVar21 >> (5 - uVar11 & 0xff) & 1;
    iVar7 = iVar7 + ((int)uVar11 >> 2);
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar25 * 2) = 0;
    if ((uVar11 & 4) == 0) {
      if (uVar23 != 0) {
        iVar8 = *(int *)(param_1 + 0x2e0);
        iVar18 = *(int *)(param_1 + 0x17e4) + uVar11 * 0x80;
        iVar17 = *(int *)(param_1 + (iVar7 + 0x43c) * 4) +
                 (uVar11 & 1) * 8 + iVar8 * (uVar11 & 2) * 4;
        uVar23 = 0;
        goto LAB_00353bde;
      }
    }
    else if (uVar23 != 0) {
      iVar17 = *(int *)(param_1 + (iVar7 + 0x43c) * 4);
      iVar18 = *(int *)(param_1 + 0x17e4) + uVar11 * 0x80;
      iVar8 = *(int *)(param_1 + 0x2e4);
      uVar23 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
LAB_00353bde:
      FUN_0034cbd8(param_1,iVar18,uVar11,local_7c,iVar29,uVar31,iVar17,iVar8,uVar23,0);
      uVar31 = 0;
      bVar33 = iVar29 == 7;
      if (iVar29 < 8) {
        bVar33 = *(char *)(param_1 + 0x1fa4) == '\0';
      }
      if (bVar33) {
        iVar29 = -1;
      }
    }
    uVar11 = uVar11 + 1;
    piVar25 = piVar25 + 1;
    if (uVar11 == 6) {
      return;
    }
  } while( true );
}
