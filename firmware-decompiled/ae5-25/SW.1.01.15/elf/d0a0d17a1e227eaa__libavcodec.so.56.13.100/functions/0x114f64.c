// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011347c，操作全局量 DAT_00441cb4、DAT_0002afc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00114f64
// 地址：0x114f64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00114f64(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  bool bVar20;
  uint local_158;
  uint local_154;
  byte *local_148;
  int local_128 [65];

  local_154 = *(uint *)(param_1 + 0x66514);
  local_148 = *(byte **)(param_1 + 0x66520);
  iVar10 = *(int *)(&DAT_00441cb4 + *(int *)(&DAT_0002afc4 + param_1) * 0x38);
  iVar18 = param_1 + 0x66641;
  local_158 = *(uint *)(param_1 + 0x66510);
  uVar11 = 0;
  iVar12 = 0;
  iVar17 = 0;
  iVar16 = *(int *)(&DAT_00441d5c + *(int *)(&DAT_0002afc4 + param_1) * 0x38);
  pbVar14 = &DAT_00441de9;
  while( true ) {
    iVar7 = FUN_0011347c(&local_158,iVar16 + uVar11 + param_1 + 0x66540);
    if (iVar7 != 0) {
      local_128[iVar12] = iVar17;
      iVar7 = FUN_0011347c(&local_158,iVar10 + uVar11 + param_1 + 0x66540);
      iVar12 = iVar12 + 1;
      if (iVar7 != 0) {
        iVar10 = iVar12;
        goto LAB_00115022;
      }
    }
    iVar17 = iVar17 + 1;
    if (iVar17 == 7) break;
    uVar11 = (uint)*pbVar14;
    pbVar14 = pbVar14 + 1;
  }
  iVar10 = iVar12 + 1;
  local_128[iVar12] = 7;
LAB_00115022:
  bVar2 = (&DAT_00441c74)[param_3];
  *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0x66c94) * 2) =
       (ushort)(0x40 << (param_3 - 0x31U & 0xff)) |
       *(ushort *)(*(int *)(param_1 + 0x66940) + *(int *)(param_1 + 0x66c94) * 2);
  *(char *)((uint)bVar2 + param_1 + 0x1040) = (char)iVar10;
  if (*(int *)(param_1 + 0xe88) != 0) {
    uVar11 = 1;
    uVar8 = 0;
    piVar13 = local_128 + iVar10 + 0x3fffffff;
    do {
      bVar2 = (&DAT_00441df0)[iVar17];
      iVar10 = FUN_0011347c(&local_158,uVar11 + iVar18);
      if (iVar10 == 0) {
        bVar1 = (&DAT_00441dc0)[uVar8];
        local_158 = local_158 * 2;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        iVar10 = local_158 + local_154 * -0x20000;
        uVar11 = iVar10 >> 0x1f;
        local_158 = iVar10 + (local_154 * 0x20000 & uVar11);
        *(uint *)(param_2 + (short)(ushort)bVar2 * 4) = ~uVar11 - uVar11;
      }
      else {
        iVar10 = 2;
        bVar3 = (&DAT_00441dd8)[uVar8];
        bVar1 = (&DAT_00441dc8)[uVar8];
        do {
          iVar17 = FUN_0011347c(&local_158,(uint)bVar3 + iVar18);
          if (iVar17 == 0) {
            uVar11 = -iVar10;
            uVar8 = local_154 << 0x11;
            goto LAB_00115432;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0xf);
        iVar10 = 0;
        uVar8 = local_154 * 0x20000;
        do {
          local_158 = local_158 * 2;
          if ((local_158 & 0xffff) == 0) {
            local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
            local_148 = local_148 + 2;
          }
          if ((int)local_158 < (int)uVar8) {
            iVar17 = iVar10 + -1;
            if (iVar10 != 0) goto LAB_0011539a;
            uVar11 = 0xfffffff1;
            goto LAB_00115432;
          }
          bVar20 = iVar10 != 0x1e;
          local_158 = local_158 + local_154 * -0x20000;
          iVar10 = iVar10 + 1;
        } while (bVar20);
        iVar17 = 0x1d;
LAB_0011539a:
        iVar10 = 1;
        do {
          while( true ) {
            local_158 = local_158 * 2;
            iVar12 = iVar10 * 2 + 1;
            if ((local_158 & 0xffff) == 0) {
              local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
              local_148 = local_148 + 2;
            }
            iVar17 = iVar17 + -1;
            if ((int)local_158 < (int)uVar8) break;
            local_158 = local_158 + local_154 * -0x20000;
            iVar10 = iVar12;
            if (iVar17 == -1) goto LAB_001153de;
          }
          iVar10 = iVar10 << 1;
        } while (iVar17 != -1);
LAB_001153de:
        uVar11 = 0xfffffff2 - iVar10;
LAB_00115432:
        local_158 = local_158 * 2;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        uVar15 = (int)(local_158 - uVar8) >> 0x1f;
        *(uint *)(param_2 + (short)(ushort)bVar2 * 4) = (uVar15 ^ uVar11) - uVar15;
        local_158 = (local_158 - uVar8) + (uVar15 & uVar8);
      }
      if (local_128 == piVar13) goto LAB_00115272;
      uVar8 = (uint)bVar1;
      piVar13 = piVar13 + -1;
      iVar17 = *piVar13;
      uVar11 = (uint)(byte)(&DAT_00441de0)[uVar8];
    } while( true );
  }
  uVar8 = 1;
  piVar13 = local_128 + iVar10 + 0x3fffffff;
  uVar11 = 0;
  do {
    bVar2 = (&DAT_00441df0)[iVar17];
    iVar10 = FUN_0011347c(&local_158,uVar8 + iVar18);
    if (iVar10 == 0) {
      bVar4 = (&DAT_00441dc0)[uVar11];
      local_158 = local_158 * 2;
      if ((local_158 & 0xffff) == 0) {
        local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
        local_148 = local_148 + 2;
      }
      iVar10 = local_158 + local_154 * -0x20000;
      local_158 = (local_154 * 0x20000 & iVar10 >> 0x1f) + iVar10;
      uVar6 = (ushort)(iVar10 >> 0x1f);
      *(ushort *)(param_2 + (uint)bVar2 * 2) = ~uVar6 - uVar6;
    }
    else {
      iVar10 = 2;
      bVar3 = (&DAT_00441dd8)[uVar11];
      bVar4 = (&DAT_00441dc8)[uVar11];
      bVar1 = *(byte *)(iVar18 + (uint)bVar3);
      do {
        uVar11 = local_154 - (byte)(&DAT_00a5c4c0)[(uint)bVar1 + (local_154 & 0xc0) * 2];
        uVar8 = uVar11 * 0x20000;
        iVar17 = uVar8 - local_158;
        uVar11 = uVar11 & ~(iVar17 >> 0x20);
        if (iVar17 < 0) {
          uVar11 = (uint)(byte)(&DAT_00a5c4c0)[(uint)bVar1 + (local_154 & 0xc0) * 2];
        }
        uVar9 = (uint)bVar1 ^ iVar17 >> 0x1f;
        uVar15 = uVar9 & 1;
        bVar1 = (&DAT_00a5c740)[uVar9];
        *(byte *)(iVar18 + (uint)bVar3) = bVar1;
        local_158 = local_158 - (uVar8 & iVar17 >> 0x1f) << (&DAT_00a5c2c0)[uVar11];
        local_154 = uVar11 << (&DAT_00a5c2c0)[uVar11];
        if ((local_158 & 0xffff) == 0) {
          local_158 = local_158 +
                      ((uint)local_148[1] * 2 + (uint)*local_148 * 0x200 + -0xffff <<
                      (7 - (byte)(&DAT_00a5c2c0)[(int)(local_158 - 1 ^ local_158) >> 0xf] & 0xff));
          local_148 = local_148 + 2;
        }
        if (uVar15 == 0) {
          uVar6 = -(short)iVar10;
          uVar11 = local_154 << 0x11;
          pbVar14 = local_148;
          goto joined_r0x00115250;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0xf);
      uVar11 = local_154 * 0x20000;
      iVar10 = 0;
      do {
        local_158 = local_158 * 2;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        if ((int)local_158 < (int)uVar11) {
          iVar17 = iVar10 + -1;
          if (iVar10 != 0) goto LAB_001151a0;
          uVar6 = 0xfff1;
          pbVar14 = local_148;
          goto joined_r0x00115250;
        }
        bVar20 = iVar10 != 0x1e;
        local_158 = local_158 + local_154 * -0x20000;
        iVar10 = iVar10 + 1;
      } while (bVar20);
      iVar17 = 0x1d;
LAB_001151a0:
      do {
        local_158 = local_158 * 2;
        uVar8 = uVar15 * 2 + 1;
        sVar19 = (short)uVar8;
        if ((local_158 & 0xffff) == 0) {
          local_158 = (local_158 + (uint)local_148[1] * 2 + (uint)*local_148 * 0x200) - 0xffff;
          local_148 = local_148 + 2;
        }
        if ((int)uVar11 <= (int)local_158) {
          bVar20 = iVar17 == 0;
          local_158 = local_158 + local_154 * -0x20000;
          iVar17 = iVar17 + -1;
          uVar15 = uVar8;
          if (bVar20) break;
          goto LAB_001151a0;
        }
        bVar20 = iVar17 != 0;
        uVar15 = uVar15 << 1;
        sVar19 = (short)uVar15;
        iVar17 = iVar17 + -1;
      } while (bVar20);
      uVar6 = -sVar19 - 0xe;
      pbVar14 = local_148;
joined_r0x00115250:
      local_158 = local_158 * 2;
      local_148 = pbVar14;
      if ((local_158 & 0xffff) == 0) {
        local_148 = pbVar14 + 2;
        local_158 = (local_158 + (uint)pbVar14[1] * 2 + (uint)*pbVar14 * 0x200) - 0xffff;
      }
      iVar10 = local_158 - uVar11;
      uVar5 = (ushort)(iVar10 >> 0x1f);
      local_158 = (uVar11 & iVar10 >> 0x1f) + iVar10;
      *(ushort *)(param_2 + (uint)bVar2 * 2) = (uVar6 ^ uVar5) - uVar5;
    }
    if (local_128 == piVar13) {
LAB_00115272:
      *(uint *)(param_1 + 0x66514) = local_154;
      *(uint *)(param_1 + 0x66510) = local_158;
      *(byte **)(param_1 + 0x66520) = local_148;
      return;
    }
    uVar11 = (uint)bVar4;
    piVar13 = piVar13 + -1;
    iVar17 = *piVar13;
    uVar8 = (uint)(byte)(&DAT_00441de0)[uVar11];
  } while( true );
}
