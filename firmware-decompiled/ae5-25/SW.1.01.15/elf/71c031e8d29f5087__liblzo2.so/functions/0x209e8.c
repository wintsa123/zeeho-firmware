// 功能：实现 lzo1z_999_compress_internal：转换、编码或序列化数据；调用 memset、memcpy、FUN_000203a0、FUN_00020244、FUN_000201c8，操作全局量 LAB_00020b44、LAB_00020ba8，根据条件分支处理，包含循环遍历。
// 名称：lzo1z_999_compress_internal
// 地址：0x209e8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo1z_999_compress_internal
              (void *param_1,size_t param_2,undefined1 *param_3,undefined4 *param_4,int *param_5,
              void *param_6,size_t param_7,int param_8,uint param_9,uint param_10,uint param_11,
              int param_12,uint param_13,uint param_14)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint *puVar19;
  undefined2 uVar20;
  bool bVar21;
  bool bVar22;
  undefined1 *local_c8;
  void *local_bc;
  uint local_b0;
  uint local_a4;
  uint local_a0 [3];
  uint local_94;
  uint local_90 [3];
  void *local_84;
  void *local_80;
  void *local_7c;
  int local_78;
  undefined1 *local_74;
  int local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar19 = local_a0 + 1;
  if ((int)param_9 < 0) {
    local_b0 = 1;
  }
  else {
    local_b0 = param_9;
  }
  if (param_10 == 0) {
    param_10 = 0x20;
  }
  piVar7 = param_5 + 10;
  local_3c = 0;
  uStack_38 = 0;
  local_44 = 0;
  uStack_40 = 0;
  if (param_11 == 0) {
    param_11 = 0x20;
  }
  if (param_13 == 0) {
    param_13 = 0x800;
  }
  local_70 = param_8;
  local_48 = 0;
  local_78 = (int)param_1 + param_2;
  local_30 = 0;
  uStack_2c = 0;
  local_34 = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_68 = (undefined1 *)0x0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_54 = 0;
  param_5[7] = 0;
  param_5[8] = 0;
  local_a0[1] = 1;
  param_5[0x2d] = (int)puVar19;
  do {
    piVar7[0x25] = 0;
    piVar7 = piVar7 + 1;
    *piVar7 = 0;
  } while (piVar7 != param_5 + 0x2c);
  param_5[0x58] = (int)param_5 + 0xc96b;
  param_5[2] = 1;
  param_5[0x57] = 0xc7ff;
  param_5[5] = 0;
  param_5[6] = 0;
  *param_5 = 0xbfff;
  param_5[0x59] = 0xbfff;
  param_5[1] = 0x800;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  local_80 = param_1;
  local_7c = param_1;
  local_74 = param_3;
  memset(param_5 + 0x11c5a,0,0x8000);
  memset(param_5 + 0x13c5a,0xff,0x20000);
  param_5[0x54] = 0;
  param_5[0x51] = 0;
  param_5[0x52] = 0;
  param_5[0x53] = 0;
  if (param_7 == 0 || param_6 == (void *)0x0) {
    param_5[0x55] = 0;
    param_5[0x5a] = 0;
    param_5[9] = param_2;
    if (param_2 != 0) {
      param_7 = 0;
      goto LAB_00020b44;
    }
    param_5[0x56] = 0x800;
  }
  else {
    if (0xbfff < param_7) {
      iVar8 = param_7 - 0xbfff;
      param_7 = 0xbfff;
      param_6 = (void *)((int)param_6 + iVar8);
    }
    param_5[0x51] = (int)param_6;
    param_5[0x53] = param_7;
    param_5[0x52] = (int)param_6 + param_7;
    memcpy(param_5 + 0x5b,param_6,param_7);
    param_5[0x54] = param_7;
    param_5[0x55] = param_7;
    param_5[0x5a] = param_7;
    param_5[9] = param_2;
    if (param_2 == 0) {
      uVar5 = 0xbfff;
      iVar8 = 0xc7ff;
    }
    else {
LAB_00020b44:
      if (0x800 < param_2) {
        param_2 = 0x800;
        param_5[9] = 0x800;
      }
      memcpy((void *)(param_7 + 0x16c + (int)param_5),param_1,param_2);
      param_2 = param_5[9];
      iVar9 = param_5[0x54];
      iVar8 = param_5[0x57];
      *(size_t *)(param_5[0x2d] + 0x1c) = *(int *)(param_5[0x2d] + 0x1c) + param_2;
      param_5[0x54] = iVar9 + param_2;
      if (iVar9 + param_2 == iVar8) {
        param_5[0x54] = 0;
      }
      if ((param_2 < 2) || (iVar9 = param_5[0x53], iVar9 == 0)) {
        uVar5 = param_5[0x59];
        param_7 = param_5[0x5a];
      }
      else {
        iVar12 = param_5[1];
        puVar18 = (undefined2 *)((int)param_5 + 0x1516a);
        piVar7 = param_5 + 0xb85a;
        uVar5 = *param_5 - iVar9;
        param_5[0x59] = uVar5;
        param_5[0x5a] = 0;
        puVar6 = (ushort *)((int)param_5 + 0x16b);
        do {
          puVar1 = (ushort *)((int)puVar6 + 1);
          uVar20 = 0xffff;
          uVar14 = ((uint)*(byte *)((int)puVar6 + 3) ^
                   ((uint)(byte)puVar6[1] ^ (uint)*(byte *)puVar1 << 5) << 5) * 0x13ebe000 >> 0x12;
          sVar2 = *(short *)((int)param_5 + uVar14 * 2 + 0x47168);
          if (sVar2 != 0) {
            uVar20 = *(undefined2 *)((int)param_5 + uVar14 * 2 + 0xd16c);
          }
          puVar18 = puVar18 + 1;
          *puVar18 = uVar20;
          sVar3 = (short)puVar6 - (short)(ushort *)((int)param_5 + 0x16b);
          *(short *)((int)param_5 + uVar14 * 2 + 0xd16c) = sVar3;
          piVar7 = (int *)((int)piVar7 + 2);
          *(short *)piVar7 = (short)iVar12 + 1;
          *(short *)((int)param_5 + uVar14 * 2 + 0x47168) = sVar2 + 1;
          *(short *)((int)param_5 + (*puVar1 + 0x278b4) * 2) = sVar3;
          puVar6 = puVar1;
        } while (puVar1 != (ushort *)((int)param_5 + iVar9 + 0x16b));
        param_7 = 0;
      }
    }
    if (param_7 < uVar5) {
      param_7 = param_7 + iVar8;
    }
    param_5[0x56] = param_7 - uVar5;
    if (2 < param_2) goto LAB_00020ba8;
  }
  iVar8 = param_2 + param_5[0x55];
  *(undefined1 *)((int)param_5 + iVar8 + 0x16e) = 0;
  *(undefined1 *)((int)param_5 + iVar8 + 0x16d) = 0;
  *(undefined1 *)((int)param_5 + iVar8 + 0x16c) = 0;
LAB_00020ba8:
  param_5[3] = param_13;
  param_5[5] = param_14 & 1;
  if (param_12 != 0) {
    param_5[4] = param_12;
  }
  iVar8 = FUN_000203a0(puVar19,param_5,0);
  if (iVar8 == 0) {
    local_c8 = param_3;
    if (local_a0[2] != 0) {
      uVar5 = 0;
      local_bc = param_1;
      do {
        while( true ) {
          local_68 = (undefined1 *)((int)local_c8 - (int)param_3);
          local_a4 = local_94;
          local_a0[0] = local_90[0];
          if (uVar5 == 0) {
            local_bc = local_84;
          }
          if (1 < local_94) break;
LAB_00020e00:
          uVar13 = uVar5 + 1;
          param_5[3] = param_13;
          local_a4 = 0;
          FUN_000203a0(puVar19,param_5);
LAB_00020e14:
          uVar5 = uVar13;
          if (local_a0[2] == 0) goto LAB_00020d4e;
        }
        if (local_94 == 2) {
          bVar22 = 0x3ff < local_90[0];
          bVar21 = local_90[0] == 0x400;
          if (local_90[0] < 0x401) {
            bVar22 = 1 < uVar5 - 1;
            bVar21 = uVar5 - 1 == 2;
          }
          if ((!bVar22 || bVar21) && (param_3 != local_c8)) goto LAB_00020c24;
          goto LAB_00020e00;
        }
        if (uVar5 == 0 && param_3 == local_c8) goto LAB_00020e00;
        if (local_94 == 3) {
          bVar22 = 0xaff < local_90[0];
          bVar21 = local_90[0] == 0xb00;
          if (0xb00 < local_90[0]) {
            bVar22 = 2 < uVar5;
            bVar21 = uVar5 == 3;
          }
          if (bVar22 && !bVar21) goto LAB_00020e00;
        }
LAB_00020c24:
        if (param_5[5] != 0) {
          FUN_00020244(param_5,&local_a4,local_a0);
        }
        uVar14 = local_a4;
        if ((local_b0 == 0) || (param_11 <= local_a4)) {
LAB_00020e1e:
          iVar9 = 1;
          if (uVar5 == 0) goto LAB_00020d1e;
LAB_00020e28:
          local_c8 = (undefined1 *)FUN_000201c8(puVar19,local_c8,local_bc,uVar5);
          uVar10 = local_a4;
          uStack_4c = uVar14;
        }
        else {
          uVar15 = 0;
          iVar9 = FUN_0002031c(local_a4,local_a0[0],uVar5);
          uVar10 = iVar9 - 1U;
          if (local_b0 <= iVar9 - 1U) {
            uVar10 = local_b0;
          }
          if (uVar10 == 0) goto LAB_00020e1e;
          uVar16 = uVar15;
          if (uVar14 < local_a0[2]) {
            do {
              uVar15 = uVar16 + 1;
              uVar11 = param_13;
              if (param_10 <= uVar14) {
                uVar11 = param_13 >> 2;
              }
              param_5[3] = uVar11;
              FUN_000203a0(puVar19,param_5,1,0);
              uVar14 = local_a4;
              if (((local_90[2] == local_a0[0]) && (local_90[2] != local_90[0])) &&
                 (local_a4 - 3 < 6)) {
                local_94 = 0;
              }
              else if (local_a4 <= local_94) {
                if (local_94 == local_a4) {
                  if (local_a0[0] <= local_90[0]) goto LAB_00020d02;
                  iVar12 = param_5[5];
                }
                else {
                  iVar12 = param_5[5];
                }
                if (iVar12 != 0) {
                  FUN_00020244(param_5,&local_94,local_90);
                }
                uVar11 = local_94;
                uVar14 = local_a4;
                uVar13 = uVar15 + uVar5;
                iVar12 = FUN_0002031c(local_94,local_90[0],uVar13);
                if (iVar12 != 0) {
                  if (param_3 == local_c8) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = FUN_0002031c(uVar15,local_a0[0],uVar5);
                  }
                  uVar17 = uVar15;
                  if (uVar5 < 4) {
                    if (3 < uVar13) {
                      uVar17 = uVar16 + 3;
                    }
                  }
                  else if ((uVar5 < 0x13) && (0x12 < uVar13)) {
                    uVar17 = uVar16 + 2;
                  }
                  iVar12 = uVar17 + (iVar12 - iVar9) * 2;
                  if (iVar4 != 0) {
                    iVar12 = iVar12 + (uVar15 - iVar4) * -2;
                  }
                  if (iVar12 < 0) {
                    uVar16 = uVar14;
                  }
                  else {
                    uVar16 = iVar12 + uVar14;
                  }
                  if (uVar16 <= uVar11) {
                    local_54 = local_54 + 1;
                    if (iVar4 != 0) {
                      if (uVar5 == 0) {
                        uStack_4c = uVar5;
                      }
                      else {
                        local_c8 = (undefined1 *)FUN_000201c8(puVar19,local_c8,local_bc,uVar5);
                        uStack_4c = uVar15;
                      }
                      local_50 = uVar5;
                      local_c8 = (undefined1 *)FUN_00020064(puVar19,local_c8,uVar15,local_a0[0]);
                      uVar13 = 0;
                    }
                    goto LAB_00020e14;
                  }
                }
              }
LAB_00020d02:
              if (uVar10 == uVar15) goto LAB_00020d16;
              uVar16 = uVar15;
            } while (uVar14 < local_a0[2]);
          }
          uVar10 = uVar15;
LAB_00020d16:
          iVar9 = uVar10 + 1;
          if (uVar5 != 0) goto LAB_00020e28;
LAB_00020d1e:
          uVar10 = uVar14;
          uStack_4c = uVar5;
        }
        local_50 = uVar5;
        local_c8 = (undefined1 *)FUN_00020064(puVar19,local_c8,uVar10,local_a0[0]);
        uVar13 = 0;
        param_5[3] = param_13;
        FUN_000203a0(puVar19,param_5,local_a4,iVar9);
        uVar5 = uVar13;
      } while (local_a0[2] != 0);
LAB_00020d4e:
      if (uVar13 != 0) {
        local_c8 = (undefined1 *)FUN_000201c8(puVar19,local_c8,local_bc,uVar13);
      }
    }
    *local_c8 = 0x11;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_68 = local_c8 + (3 - (int)param_3);
    *param_4 = local_68;
    if ((local_70 != 0) && (*(code **)(local_70 + 8) != (code *)0x0)) {
      (**(code **)(local_70 + 8))(local_70,local_6c);
    }
  }
  return iVar8;
}
