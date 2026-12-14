// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_000a8d92、LAB_000a8d2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a8bcc
// 地址：0xa8bcc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8bcc(int param_1,int param_2,int param_3,void *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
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
  ushort local_88 [2];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  ushort auStack_68 [8];
  ushort auStack_58 [8];
  ushort auStack_48 [18];

  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pbVar4 = (byte *)(param_1 + -1);
  puVar17 = local_88;
  param_3 = param_3 + 0x1000;
  local_88[0] = 0;
  local_88[1] = 0;
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = 0;
  uStack_74 = uStack_84;
  local_70 = 0;
  uStack_6c = uStack_84;
  pbVar13 = pbVar4;
  do {
    pbVar1 = pbVar13 + 1;
    uVar16 = (uint)*pbVar1;
    uVar2 = (short)pbVar13 - (short)pbVar4;
    uVar15 = (short)pbVar13 - (short)pbVar4;
    if (0xf < uVar16) {
      return 0;
    }
    if (local_88[uVar16] == 0) {
      auStack_68[uVar16] = uVar15;
      auStack_48[uVar16] = uVar15;
      uVar15 = 0;
    }
    else {
      *(ushort *)(param_3 + (uint)auStack_48[uVar16] * 2) = uVar2;
      uVar16 = (uint)*pbVar1;
      uVar15 = local_88[uVar16];
      auStack_48[uVar16] = uVar2;
    }
    local_88[uVar16] = uVar15 + 1;
    pbVar13 = pbVar1;
  } while (pbVar1 != pbVar4 + param_2);
  memset(param_4,0,0x800);
  uVar8 = 1;
  uVar16 = 0;
  do {
    puVar17 = puVar17 + 1;
    uVar5 = (uint)*puVar17;
    if (uVar5 != 0) {
      uVar7 = 1 << (uVar8 & 0xff);
      if (uVar7 < uVar5) {
        return 0;
      }
      uVar9 = 0;
      uVar14 = 1 << (uVar8 - 1 & 0xff);
      uVar6 = (uint)auStack_68[uVar8];
      do {
        if ((uVar6 & 0xfe00) != 0) {
          return 0;
        }
        for (uVar10 = uVar16; uVar10 < 0x100; uVar10 = uVar10 + uVar7) {
          if (*(short *)((int)param_4 + uVar10 * 2) != 0) {
            return 0;
          }
          *(ushort *)((int)param_4 + uVar10 * 2) = (short)uVar8 * 0x200 - 0x200U | (ushort)uVar6;
        }
        uVar9 = uVar9 + 1;
        if (uVar9 < uVar5) {
          uVar6 = (uint)*(ushort *)(param_3 + uVar6 * 2);
        }
        uVar10 = uVar14;
        if ((uVar14 & uVar16) == 0) {
LAB_000a8d92:
          uVar16 = (uVar16 & uVar10 - 1) + uVar10;
        }
        else {
          do {
            uVar10 = uVar10 >> 1;
          } while ((uVar10 & uVar16) != 0);
          if (uVar10 != 0) goto LAB_000a8d92;
          uVar16 = 0;
        }
      } while (uVar9 != uVar5);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 9);
  uVar8 = 9;
  puVar17 = (ushort *)((int)&local_78 + 2);
  do {
    uVar5 = (uint)*puVar17;
    if (uVar5 != 0) {
      auStack_aa[uVar8] = (short)uVar16;
      uVar7 = uVar8;
      do {
        while( true ) {
          uVar14 = uVar7 - 1;
          if (-1 < (int)((uVar5 >> (uVar8 - uVar7 & 0xff)) << 0x1f)) break;
          uVar9 = 1 << (uVar14 & 0xff);
          if ((uVar9 & uVar16) != 0) {
            uVar6 = 0;
            do {
              uVar6 = uVar6 + 1;
              uVar16 = uVar16 & ~uVar9;
              uVar9 = uVar9 >> 1;
              if (uVar7 == uVar6) goto LAB_000a8d2a;
            } while ((uVar16 & uVar9) != 0);
          }
          uVar16 = uVar16 + uVar9;
LAB_000a8d2a:
          uVar5 = uVar5 & ~(1 << (uVar8 - uVar7 & 0xff));
          uVar7 = uVar14;
          if (uVar14 == 0) goto LAB_000a8d30;
        }
        uVar7 = uVar14;
      } while (uVar14 != 0);
LAB_000a8d30:
      if (uVar5 != 0) {
        return 0;
      }
    }
    uVar8 = uVar8 + 1;
    puVar17 = puVar17 + 1;
  } while (uVar8 != 0x10);
  uVar8 = 7;
  uVar16 = 0;
  puVar17 = (ushort *)((int)&uStack_6c + 2);
  do {
    uVar5 = (uint)*puVar17;
    if (uVar5 != 0) {
      uVar15 = (ushort)(uVar8 << 9);
      uVar12 = 1 << (uVar8 & 0xff);
      local_b8 = (uint)auStack_58[uVar8];
      uVar14 = 0;
      local_bc = 0;
      uVar7 = (uint)auStack_9a[uVar8];
      uVar10 = 1 << (uVar8 + 7 & 0xff);
      local_b4 = 0;
      uVar9 = uVar16;
      uVar6 = 0x100;
      do {
        uVar11 = uVar7 & 0xff;
        uVar16 = uVar9;
        if (uVar11 == uVar6) {
          uVar6 = 1 << (uVar14 & 0xff);
          uVar11 = uVar6;
        }
        else {
          local_bc = (uint)*(ushort *)((int)param_4 + uVar11 * 2);
          if (local_bc == 0) {
            if ((uVar9 & 0x1ff) != uVar9) {
              return 0;
            }
            *(ushort *)((int)param_4 + uVar11 * 2) = uVar15 + 0x1000 + (short)uVar9;
            uVar6 = uVar12;
            uVar14 = uVar8;
            uVar16 = uVar9 + uVar12;
            local_bc = uVar9;
          }
          else {
            if (-1 < (int)(local_bc << 0x13)) {
              return 0;
            }
            uVar14 = (local_bc & 0xfff) >> 9;
            local_bc = local_bc & 0x1ff;
            if (uVar14 < uVar8) {
              return 0;
            }
            uVar6 = 1 << uVar14;
          }
        }
        uVar9 = uVar7 >> 8;
        if (uVar7 >> 8 < uVar6) {
          iVar3 = local_bc * 2 + 0x200;
          do {
            if (*(short *)((int)param_4 + uVar9 * 2 + iVar3) != 0) {
              return 0;
            }
            *(ushort *)((int)param_4 + uVar9 * 2 + iVar3) = uVar15 | (ushort)local_b8;
            uVar9 = uVar9 + uVar12;
          } while (uVar9 < uVar6);
        }
        local_b4 = local_b4 + 1;
        if (local_b4 < uVar5) {
          local_b8 = (uint)*(ushort *)(param_3 + local_b8 * 2);
        }
        uVar9 = uVar10;
        if ((uVar10 & uVar7) == 0) {
LAB_000a8e9a:
          uVar7 = (uVar7 & uVar9 - 1) + uVar9;
        }
        else {
          do {
            uVar9 = uVar9 >> 1;
          } while ((uVar9 & uVar7) != 0);
          if (uVar9 != 0) goto LAB_000a8e9a;
          uVar7 = 0;
        }
        uVar9 = uVar16;
        uVar6 = uVar11;
      } while (local_b4 != uVar5);
    }
    uVar8 = uVar8 - 1;
    puVar17 = puVar17 + -1;
    if (uVar8 == 0) {
      return 1;
    }
  } while( true );
}
