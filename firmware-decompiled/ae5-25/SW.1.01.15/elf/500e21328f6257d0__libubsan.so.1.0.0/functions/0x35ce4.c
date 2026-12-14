// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_internal_memset，操作全局量 LAB_00035eaa、LAB_00035e42，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035ce4
// 地址：0x35ce4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00035ce4(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  ushort *puVar17;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined2 auStack_aa [8];
  ushort auStack_9a [9];
  ushort auStack_88 [9];
  ushort auStack_76 [6];
  ushort local_6a [9];
  ushort auStack_58 [8];
  ushort auStack_48 [18];

  puVar17 = auStack_88;
  __asan_internal_memset(puVar17,0,0x20);
  pbVar3 = (byte *)(param_1 + -1);
  param_3 = param_3 + 0x1000;
  pbVar13 = pbVar3;
  do {
    pbVar1 = pbVar13 + 1;
    uVar16 = (uint)*pbVar1;
    uVar2 = (short)pbVar13 - (short)pbVar3;
    uVar15 = (short)pbVar13 - (short)pbVar3;
    if (0xf < uVar16) {
      return 0;
    }
    if (auStack_88[uVar16] == 0) {
      local_6a[uVar16 + 1] = uVar15;
      auStack_48[uVar16] = uVar15;
      uVar15 = 0;
    }
    else {
      *(ushort *)(param_3 + (uint)auStack_48[uVar16] * 2) = uVar2;
      uVar16 = (uint)*pbVar1;
      uVar15 = auStack_88[uVar16];
      auStack_48[uVar16] = uVar2;
    }
    auStack_88[uVar16] = uVar15 + 1;
    pbVar13 = pbVar1;
  } while (pbVar1 != pbVar3 + param_2);
  __asan_internal_memset(param_4,0,0x800);
  uVar7 = 1;
  uVar16 = 0;
  do {
    puVar17 = puVar17 + 1;
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      uVar6 = 1 << (uVar7 & 0xff);
      if (uVar6 < uVar4) {
        return 0;
      }
      uVar8 = 0;
      uVar14 = 1 << (uVar7 - 1 & 0xff);
      uVar5 = (uint)local_6a[uVar7 + 1];
      do {
        if ((uVar5 & 0xfe00) != 0) {
          return 0;
        }
        for (uVar10 = uVar16; uVar10 < 0x100; uVar10 = uVar10 + uVar6) {
          if (*(short *)(param_4 + uVar10 * 2) != 0) {
            return 0;
          }
          *(ushort *)(param_4 + uVar10 * 2) = (short)uVar7 * 0x200 - 0x200U | (ushort)uVar5;
        }
        uVar8 = uVar8 + 1;
        if (uVar8 < uVar4) {
          uVar5 = (uint)*(ushort *)(param_3 + uVar5 * 2);
        }
        uVar10 = uVar14;
        if ((uVar14 & uVar16) == 0) {
LAB_00035eaa:
          uVar16 = (uVar16 & uVar10 - 1) + uVar10;
        }
        else {
          do {
            uVar10 = uVar10 >> 1;
          } while ((uVar10 & uVar16) != 0);
          if (uVar10 != 0) goto LAB_00035eaa;
          uVar16 = 0;
        }
      } while (uVar8 != uVar4);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 9);
  uVar7 = 9;
  puVar17 = auStack_76;
  do {
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      auStack_aa[uVar7] = (short)uVar16;
      uVar6 = uVar7;
      do {
        while( true ) {
          uVar14 = uVar6 - 1;
          if (-1 < (int)((uVar4 >> (uVar7 - uVar6 & 0xff)) << 0x1f)) break;
          uVar8 = 1 << (uVar14 & 0xff);
          if ((uVar8 & uVar16) != 0) {
            uVar5 = 0;
            do {
              uVar5 = uVar5 + 1;
              uVar16 = uVar16 & ~uVar8;
              uVar8 = uVar8 >> 1;
              if (uVar6 == uVar5) goto LAB_00035e42;
            } while ((uVar16 & uVar8) != 0);
          }
          uVar16 = uVar16 + uVar8;
LAB_00035e42:
          uVar4 = uVar4 & ~(1 << (uVar7 - uVar6 & 0xff));
          uVar6 = uVar14;
          if (uVar14 == 0) goto LAB_00035e48;
        }
        uVar6 = uVar14;
      } while (uVar14 != 0);
LAB_00035e48:
      if (uVar4 != 0) {
        return 0;
      }
    }
    uVar7 = uVar7 + 1;
    puVar17 = puVar17 + 1;
  } while (uVar7 != 0x10);
  uVar7 = 7;
  uVar16 = 0;
  puVar17 = local_6a;
  do {
    uVar4 = (uint)*puVar17;
    if (uVar4 != 0) {
      uVar15 = (ushort)(uVar7 << 9);
      uVar12 = 1 << (uVar7 & 0xff);
      local_b8 = (uint)auStack_58[uVar7];
      uVar14 = 0;
      local_bc = 0;
      uVar6 = (uint)auStack_9a[uVar7];
      uVar10 = 1 << (uVar7 + 7 & 0xff);
      local_b4 = 0;
      uVar8 = uVar16;
      uVar5 = 0x100;
      do {
        uVar11 = uVar6 & 0xff;
        uVar16 = uVar8;
        if (uVar11 == uVar5) {
          uVar5 = 1 << (uVar14 & 0xff);
          uVar11 = uVar5;
        }
        else {
          local_bc = (uint)*(ushort *)(param_4 + uVar11 * 2);
          if (local_bc == 0) {
            if ((uVar8 & 0x1ff) != uVar8) {
              return 0;
            }
            *(ushort *)(param_4 + uVar11 * 2) = uVar15 + 0x1000 + (short)uVar8;
            uVar5 = uVar12;
            uVar14 = uVar7;
            uVar16 = uVar8 + uVar12;
            local_bc = uVar8;
          }
          else {
            if (-1 < (int)(local_bc << 0x13)) {
              return 0;
            }
            uVar14 = (local_bc & 0xfff) >> 9;
            local_bc = local_bc & 0x1ff;
            if (uVar14 < uVar7) {
              return 0;
            }
            uVar5 = 1 << uVar14;
          }
        }
        uVar8 = uVar6 >> 8;
        if (uVar6 >> 8 < uVar5) {
          iVar9 = param_4 + local_bc * 2 + 0x200;
          do {
            if (*(short *)(iVar9 + uVar8 * 2) != 0) {
              return 0;
            }
            *(ushort *)(iVar9 + uVar8 * 2) = uVar15 | (ushort)local_b8;
            uVar8 = uVar8 + uVar12;
          } while (uVar8 < uVar5);
        }
        local_b4 = local_b4 + 1;
        if (local_b4 < uVar4) {
          local_b8 = (uint)*(ushort *)(param_3 + local_b8 * 2);
        }
        uVar8 = uVar10;
        if ((uVar10 & uVar6) == 0) {
LAB_00035fb2:
          uVar6 = (uVar6 & uVar8 - 1) + uVar8;
        }
        else {
          do {
            uVar8 = uVar8 >> 1;
          } while ((uVar8 & uVar6) != 0);
          if (uVar8 != 0) goto LAB_00035fb2;
          uVar6 = 0;
        }
        uVar8 = uVar16;
        uVar5 = uVar11;
      } while (local_b4 != uVar4);
    }
    uVar7 = uVar7 - 1;
    puVar17 = puVar17 + -1;
    if (uVar7 == 0) {
      return 1;
    }
  } while( true );
}
