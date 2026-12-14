// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027dd0、FUN_00026c70、gcoSURF_QueryFormat、memcpy、gcoSURF_ComputeColorMask，操作全局量 DAT_00055548、LAB_00029dee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029db4
// 地址：0x29db4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00029db4(undefined4 param_1,int *param_2,int param_3,int param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  void *pvVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_88;
  uint local_84;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  void *local_50;
  undefined4 local_4c;
  void *local_48;
  uint local_44;
  uint local_40;
  uint local_3c [6];

  if (param_4 != 1 || param_3 != 2) {
    param_1 = 0xfffffff3;
  }
  local_3c[1] = 0;
  local_3c[3] = 0;
  DAT_00055548 = DAT_00055548 + 1;
  local_3c[2] = 0;
  local_3c[4] = 0;
  if (param_4 != 1 || param_3 != 2) goto LAB_00029dee;
  iVar16 = *param_2;
  bVar1 = *(byte *)(param_2 + iVar16 * 0xb0 + 0x95);
  bVar2 = *(byte *)((int)param_2 + iVar16 * 0x2c0 + 0x255);
  iVar5 = FUN_00027dd0();
  if (((iVar5 < 0) || (iVar5 = FUN_00026c70(param_1), iVar5 < 0)) ||
     (iVar5 = gcoSURF_QueryFormat(param_2[iVar16 * 0xb0 + 6],&local_50), iVar5 < 0))
  goto LAB_00029dee;
  memcpy(param_2 + iVar16 * 0xb0 + 0x60,local_50,100);
  iVar5 = gcoSURF_QueryFormat(param_2[0x586],&local_48);
  if (iVar5 < 0) goto LAB_00029dee;
  memcpy(param_2 + 0x5e0,local_48,100);
  iVar5 = gcoSURF_QueryFormat(0xd4,&local_4c);
  if (iVar5 < 0) goto LAB_00029dee;
  if (*(int *)((int)local_50 + 0x28) == 0) {
    uVar19 = param_2[iVar16 * 0xb0 + 0x8b];
    local_94 = uVar19;
    if (*(int *)((int)local_48 + 0x28) != 0) {
      bVar3 = *(byte *)((int)local_48 + 0x10);
      local_90 = *param_5;
      local_9c = (uint)(*(byte *)((int)local_50 + 0x10) >> 3);
      local_88 = local_9c;
      goto LAB_00029eb6;
    }
    uVar21 = uVar19 & 1;
    uVar20 = (uint)(*(byte *)((int)local_48 + 0x10) >> 3);
    local_9c = (uint)(*(byte *)((int)local_50 + 0x10) >> 3);
    uVar9 = *param_5;
    local_7c = uVar9 & 1;
    local_90 = uVar9;
    local_88 = local_9c;
    local_84 = uVar20;
  }
  else {
    local_94 = param_2[iVar16 * 0xb0 + 0x8b];
    uVar19 = local_94 & 0xfffffffe;
    if (*(int *)((int)local_48 + 0x28) == 0) {
      uVar21 = local_94 & 1;
      uVar9 = *param_5;
      uVar20 = (uint)(*(byte *)((int)local_48 + 0x10) >> 3);
      local_9c = (uint)(*(byte *)((int)local_50 + 0x10) >> 3);
      local_7c = uVar9 & 1;
      local_88 = local_9c << 1;
      local_90 = uVar9;
      local_84 = uVar20;
    }
    else {
      bVar3 = *(byte *)((int)local_48 + 0x10);
      local_90 = *param_5;
      local_9c = (uint)(*(byte *)((int)local_50 + 0x10) >> 3);
      local_88 = local_9c << 1;
LAB_00029eb6:
      local_7c = local_90 & 1;
      uVar21 = local_94 & 1;
      uVar20 = (uint)(bVar3 >> 3);
      uVar9 = local_90 & 0xfffffffe;
      local_84 = uVar20 << 1;
    }
  }
  uVar10 = param_5[2];
  uVar17 = param_5[3];
  uVar11 = param_5[1];
  local_74 = param_2[0x5a6];
  local_78 = param_2[iVar16 * 0xb0 + 0x26];
  iVar8 = param_2[0x595];
  iVar12 = param_2[iVar16 * 0xb0 + 0x8c];
  iVar13 = param_2[iVar16 * 0xb0 + 0x15];
  iVar5 = gcoSURF_ComputeColorMask(local_50,&local_44);
  if (-1 < iVar5) {
    iVar7 = uVar17 - uVar11;
    uVar17 = local_44 & param_2[iVar16 * 0xb0 + 0x87];
    if (0 < iVar7 && iVar5 == 0) {
      local_70 = 0;
      local_78 = local_78 + iVar13 * iVar12 + local_9c * uVar19;
      local_74 = local_74 + iVar8 * uVar11 + uVar20 * uVar9;
      pvVar15 = local_48;
      pvVar18 = local_50;
      do {
        uVar19 = uVar21;
        if (*(int *)((int)pvVar18 + 0x28) == 0) {
          uVar19 = 0;
        }
        uVar9 = local_7c;
        if (*(int *)((int)pvVar15 + 0x28) == 0) {
          uVar9 = 0;
        }
        if ((int)(uVar10 - local_90) < 1) {
          iVar5 = 0;
        }
        else {
          iVar13 = 0;
          iVar8 = local_74;
          iVar12 = local_78;
          do {
            local_40 = 0;
            if ((((int)((uVar19 ^ 1 | local_94) << 0x1f) < 0) &&
                ((iVar5 = FUN_00028ffc(iVar12,local_3c + 1,0,0,pvVar18,pvVar18,0,0,0,0), iVar5 < 0
                 || ((*(int *)((int)local_50 + 0x28) != 0 &&
                     (iVar5 = FUN_00028ffc(iVar12,local_3c + 2,0,0,local_50,local_50,0,0,1,1),
                     iVar5 < 0)))))) ||
               (((int)((uVar9 ^ 1 | local_90) << 0x1f) < 0 &&
                ((iVar5 = FUN_00028ffc(iVar8,local_3c + 3,0,0,local_48,local_4c,0,0,0,0), iVar5 < 0
                 || ((*(int *)((int)local_48 + 0x28) != 0 &&
                     (iVar5 = FUN_00028ffc(iVar8,local_3c + 4,0,0,local_48,local_4c,0,0,1,0),
                     iVar5 < 0)))))))) goto LAB_00029dee;
            uVar20 = (uint)bVar1;
            if ((param_2[iVar16 * 0xb0 + 0x91] == 1) &&
               ((local_3c[uVar19 + 1] & local_44) == uVar17)) {
              uVar20 = (uint)bVar2;
            }
            iVar5 = FUN_00028ffc(local_3c + 1 + uVar19,&local_40,0,0,local_50,local_4c,0,0,uVar19,0)
            ;
            if (iVar5 < 0) goto LAB_00029dee;
            local_3c[0] = 0;
            uVar6 = local_3c[uVar9 + 3];
            uVar14 = 0;
            uVar11 = local_40;
            do {
              uVar22 = uVar6 & 1;
              uVar6 = uVar6 >> 1;
              uVar4 = uVar14 & 0xff;
              uVar14 = uVar14 + 1;
              local_3c[0] = local_3c[0] |
                            ((int)uVar20 >> ((uVar11 & 1) << 1 | uVar22) & 1U) << uVar4;
              uVar11 = uVar11 >> 1;
            } while (uVar14 != 0x20);
            iVar5 = FUN_00028ffc(local_3c,iVar8,0,0,local_4c,local_48,0,0,0,uVar9);
            if (iVar5 < 0) goto LAB_00029dee;
            uVar20 = uVar19;
            if (*(int *)((int)local_50 + 0x28) == 0) {
              uVar20 = 1;
            }
            if (uVar20 != 0) {
              iVar12 = iVar12 + local_88;
            }
            uVar20 = uVar9;
            if (*(int *)((int)local_48 + 0x28) == 0) {
              uVar20 = 1;
            }
            if (uVar20 != 0) {
              iVar8 = iVar8 + local_84;
            }
            iVar13 = iVar13 + 1;
            uVar19 = uVar19 + *(int *)((int)local_50 + 0x28) & 1;
            uVar9 = uVar9 + *(int *)((int)local_48 + 0x28) & 1;
            pvVar15 = local_48;
            pvVar18 = local_50;
          } while (uVar10 - local_90 != iVar13);
        }
        local_70 = local_70 + 1;
        local_74 = local_74 + param_2[0x595];
        local_78 = local_78 + param_2[iVar16 * 0xb0 + 0x15];
      } while (iVar5 == 0 && local_70 < iVar7);
    }
  }
LAB_00029dee:
  DAT_00055548 = DAT_00055548 + 1;
  return;
}
