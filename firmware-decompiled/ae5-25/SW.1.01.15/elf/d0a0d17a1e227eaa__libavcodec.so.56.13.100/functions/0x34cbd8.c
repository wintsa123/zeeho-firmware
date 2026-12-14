// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0034c624，操作全局量 DAT_00b19c28、DAT_005722d0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0034cbd8
// 地址：0x34cbd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0034cbd8(int param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9,uint *param_10)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short local_6c;
  uint local_68;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_34;
  int local_30;
  undefined1 local_2c [8];

  (**(code **)(param_1 + 0x7e8))(param_2);
  if (param_5 == 0xffffffff) {
    uVar9 = *(uint *)(param_1 + 0x170c);
    uVar11 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar9 >> 3));
    uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar9 & 7)) >> 0x1b;
    sVar2 = *(short *)((&DAT_00b19c28)[*(int *)(param_1 + 0x1fe8) * 4] + uVar11 * 4);
    uVar9 = uVar9 + (int)*(short *)((&DAT_00b19c28)[*(int *)(param_1 + 0x1fe8) * 4] + uVar11 * 4 + 2
                                   );
    uVar11 = *(uint *)(param_1 + 0x1714);
    if (uVar9 <= *(uint *)(param_1 + 0x1714)) {
      uVar11 = uVar9;
    }
    *(uint *)(param_1 + 0x170c) = uVar11;
    uVar11 = *(uint *)(&DAT_005722d0 + ((int)sVar2 + *(int *)(param_1 + 0x1fe8) * 8) * 4);
  }
  else {
    uVar11 = param_5 & 7;
  }
  sVar2 = (short)param_4;
  if (uVar11 == 7) {
    uVar10 = *(uint *)(param_1 + 0x170c);
    uVar6 = 6;
    uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar10 >> 3));
    uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << (uVar10 & 7)) >> 0x1a;
    uVar10 = uVar10 + (int)*(short *)((&DAT_00b19fe8)[*(int *)(param_1 + 0x1fe8) * 4] + uVar9 * 4 +
                                     2);
    local_54 = ~((int)*(short *)((&DAT_00b19fe8)[*(int *)(param_1 + 0x1fe8) * 4] + uVar9 * 4) + 1U);
    uVar9 = *(uint *)(param_1 + 0x1714);
    if (uVar10 <= *(uint *)(param_1 + 0x1714)) {
      uVar9 = uVar10;
    }
    *(uint *)(param_1 + 0x170c) = uVar9;
LAB_0034cd74:
    local_6c = (short)(param_4 << 1);
    if (param_4 == *(byte *)(param_1 + 0x1e80)) {
LAB_0034cdd0:
      local_6c = sVar2 * 2 + (ushort)*(byte *)(param_1 + 0x1fd8);
      goto LAB_0034cdde;
    }
  }
  else {
    if (uVar11 == 0) {
      uVar6 = 0xffffffff;
      local_54 = 0;
      goto LAB_0034cd74;
    }
    if (*(char *)(param_1 + 0x1fa4) != '\0') {
LAB_0034ccb0:
      uVar6 = *(uint *)(param_1 + 0x170c);
      uVar10 = uVar6 & 7;
      uVar9 = uVar6 >> 3;
      if ((int)uVar6 < *(int *)(param_1 + 0x1714)) {
        uVar6 = uVar6 + 1;
      }
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar9);
      *(uint *)(param_1 + 0x170c) = uVar6;
      if ((int)(((uint)bVar1 << uVar10) << 0x18) < 0) {
        uVar9 = uVar6 & 7;
        bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar6 >> 3));
        if ((int)uVar6 < *(int *)(param_1 + 0x1714)) {
          uVar6 = uVar6 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar6;
        local_54 = 1U - ((int)(((uint)bVar1 << uVar9) << 0x18) >> 0x1f) ^ 3;
      }
      else {
        local_54 = 0;
      }
      if (uVar11 - 1 < 2) {
        uVar11 = 3;
        uVar6 = 2;
      }
      else {
        uVar6 = uVar11 - 1;
        if (uVar11 - 4 < 2) {
          uVar11 = 6;
          uVar6 = 5;
        }
      }
      goto LAB_0034cd74;
    }
    if ((param_5 == 0xffffffff) || (-1 < (int)(param_5 << 0x1c))) {
      if (*(int *)(param_1 + 0x1dfc) == 0 && param_6 == 0) goto LAB_0034ccb0;
    }
    else if (param_6 == 0) goto LAB_0034ccb0;
    local_6c = (short)(param_4 << 1);
    if (*(byte *)(param_1 + 0x1e80) == param_4) {
      uVar6 = uVar11 - 1;
      local_54 = 0;
      goto LAB_0034cdd0;
    }
    uVar6 = uVar11 - 1;
    local_54 = 0;
LAB_0034cdde:
    if (uVar6 < 2) {
      if (uVar11 == 2) {
        local_68 = 0xc;
        local_54 = 1;
      }
      else {
        local_68 = 3;
        local_54 = 2;
      }
      goto LAB_0034cdf6;
    }
    if (uVar11 - 4 < 2) {
      if (uVar11 == 5) {
        local_68 = 10;
        local_54 = 1;
      }
      else {
        local_68 = 5;
        local_54 = 2;
      }
      goto LAB_0034ced8;
    }
  }
  switch(uVar11) {
  case 0:
    local_34 = 0;
    uVar9 = uVar11;
    do {
      FUN_0034c624(param_1,&local_34,&local_30,local_2c,*(undefined4 *)(param_1 + 0x1fb4));
      uVar6 = local_30 + uVar9;
      uVar9 = uVar6 + 1;
      if (0x3f < (int)uVar6) goto LAB_0034d252;
      if (*(int *)(param_1 + 0x2c28) == 0) {
        bVar1 = *(byte *)(param_1 + uVar6 + 0x1e82);
      }
      else {
        bVar1 = *(byte *)(param_1 + uVar6 + 0x2c94);
      }
      sVar2 = local_2c._0_2_ * local_6c;
      *(short *)(param_2 + (uint)bVar1 * 2) = sVar2;
      if (*(char *)(param_1 + 0x1fe1) == '\0') {
        uVar6 = param_4;
        if (sVar2 < 0) {
          uVar6 = -param_4;
        }
        *(short *)(param_2 + (uint)bVar1 * 2) = sVar2 + (short)uVar6;
      }
    } while (local_34 == 0);
    uVar6 = uVar9;
LAB_0034d252:
    if (param_9 == 0) {
      uVar11 = 0;
      if (uVar6 == 1) {
        (**(code **)(param_1 + 0x1c74))(param_7,param_8,param_2);
        local_68 = 0xf;
      }
      else {
        (**(code **)(param_1 + 0x1c64))(param_2);
        local_68 = 0xf;
        (**(code **)(param_1 + 0x8f8))(param_2,param_7,param_8);
      }
    }
    else {
      local_68 = 0xf;
    }
    break;
  default:
    local_68 = 0;
    break;
  case 3:
    local_68 = (local_54 & 2) * 6 + (local_54 & 1) * 3 ^ 0xf;
LAB_0034cdf6:
    local_4c = param_7;
    iVar7 = 0;
    local_50 = 0;
    do {
      uVar11 = 1 - iVar7;
      local_34 = 1 << (uVar11 & 0xff) & local_54;
      if (local_34 == 0) {
        iVar8 = 0;
        do {
          FUN_0034c624(param_1,&local_34,&local_30,local_2c,*(undefined4 *)(param_1 + 0x1fb4));
          iVar4 = local_30 + iVar8;
          iVar8 = iVar4 + 1;
          if (0x1f < iVar4) goto LAB_0034cfd2;
          if (*(int *)(param_1 + 0x2c28) == 0) {
            bVar1 = *(byte *)(*(int *)(param_1 + 0x1f8c) + iVar4);
          }
          else {
            bVar1 = (&DAT_0056f5e8)[iVar4];
          }
          iVar4 = (uint)bVar1 + iVar7 * 0x20;
          sVar3 = local_2c._0_2_ * local_6c;
          *(short *)(param_2 + iVar4 * 2) = sVar3;
          if (*(char *)(param_1 + 0x1fe1) == '\0') {
            sVar5 = sVar2;
            if (sVar3 < 0) {
              sVar5 = -sVar2;
            }
            *(short *)(param_2 + iVar4 * 2) = sVar3 + sVar5;
          }
        } while (local_34 == 0);
        iVar4 = iVar8;
LAB_0034cfd2:
        if (((int)local_54 >> (uVar11 & 0xff) & 1U) == 0 && param_9 == 0) {
          if (iVar4 != 1) goto LAB_0034cfec;
          iVar7 = 0x1c78;
          goto LAB_0034cff0;
        }
      }
      else if (((int)local_54 >> (uVar11 & 0xff) & 1U) == 0 && param_9 == 0) {
LAB_0034cfec:
        iVar7 = 0x1c68;
LAB_0034cff0:
        (**(code **)(param_1 + iVar7))(local_4c,param_8,param_2 + local_50 * 0x40);
      }
      local_4c = local_4c + param_8 * 4;
      if (local_50 != 0) goto LAB_0034d1b0;
      local_50 = 1;
      iVar7 = 1;
    } while( true );
  case 6:
    local_68 = ~(local_54 * 5) & 0xf;
LAB_0034ced8:
    iVar7 = 0;
    local_50 = 0;
    do {
      uVar11 = 1 - iVar7;
      local_34 = 1 << (uVar11 & 0xff) & local_54;
      if (local_34 == 0) {
        iVar8 = 0;
        do {
          FUN_0034c624(param_1,&local_34,&local_30,local_2c,*(undefined4 *)(param_1 + 0x1fb4));
          iVar4 = local_30 + iVar8;
          iVar8 = iVar4 + 1;
          if (0x1f < iVar4) goto LAB_0034cf8a;
          if (*(int *)(param_1 + 0x2c28) == 0) {
            bVar1 = *(byte *)(*(int *)(param_1 + 0x1f90) + iVar4);
          }
          else {
            bVar1 = (&DAT_0056f5c8)[iVar4];
          }
          iVar4 = (uint)bVar1 + iVar7 * 4;
          sVar3 = local_2c._0_2_ * local_6c;
          *(short *)(param_2 + iVar4 * 2) = sVar3;
          if (*(char *)(param_1 + 0x1fe1) == '\0') {
            sVar5 = sVar2;
            if (sVar3 < 0) {
              sVar5 = -sVar2;
            }
            *(short *)(param_2 + iVar4 * 2) = sVar3 + sVar5;
          }
        } while (local_34 == 0);
        iVar4 = iVar8;
LAB_0034cf8a:
        if (((int)local_54 >> (uVar11 & 0xff) & 1U) == 0 && param_9 == 0) {
          if (iVar4 != 1) goto LAB_0034cfa4;
          iVar8 = 0x1c7c;
          goto LAB_0034cfa8;
        }
      }
      else if (((int)local_54 >> (uVar11 & 0xff) & 1U) == 0 && param_9 == 0) {
LAB_0034cfa4:
        iVar8 = 0x1c6c;
LAB_0034cfa8:
        (**(code **)(param_1 + iVar8))(iVar7 * 4 + param_7,param_8,param_2 + local_50 * 8);
      }
      if (local_50 != 0) goto code_r0x0034cfc2;
      local_50 = 1;
      iVar7 = 1;
    } while( true );
  case 7:
    local_68 = ~local_54 & 0xf;
    local_50 = 0;
    do {
      uVar9 = 3 - local_50;
      uVar6 = local_50 & 2;
      uVar10 = local_50 & 1;
      iVar7 = uVar10 + uVar6 * 4;
      local_34 = 1 << (uVar9 & 0xff) & local_54;
      if (local_34 == 0) {
        iVar8 = 0;
        do {
          FUN_0034c624(param_1,&local_34,&local_30,local_2c,*(undefined4 *)(param_1 + 0x1fb4));
          iVar4 = local_30 + iVar8;
          iVar8 = iVar4 + 1;
          if (0xf < iVar4) goto LAB_0034d1b8;
          if (*(int *)(param_1 + 0x2c28) == 0) {
            bVar1 = (&DAT_0056f688)[iVar4];
          }
          else {
            bVar1 = (&DAT_0056f5b8)[iVar4];
          }
          iVar4 = (uint)bVar1 + iVar7 * 4;
          sVar3 = local_2c._0_2_ * local_6c;
          *(short *)(param_2 + iVar4 * 2) = sVar3;
          if (*(char *)(param_1 + 0x1fe1) == '\0') {
            sVar5 = sVar2;
            if (sVar3 < 0) {
              sVar5 = -sVar2;
            }
            *(short *)(param_2 + iVar4 * 2) = sVar3 + sVar5;
          }
        } while (local_34 == 0);
        iVar4 = iVar8;
LAB_0034d1b8:
        if (((int)local_54 >> (uVar9 & 0xff) & 1U) == 0 && param_9 == 0) {
          if (iVar4 != 1) goto LAB_0034d1cc;
          (**(code **)(param_1 + 0x1c80))
                    (uVar10 * 4 + param_8 * uVar6 * 2 + param_7,param_8,param_2 + iVar7 * 8);
        }
      }
      else if (((int)local_54 >> (uVar9 & 0xff) & 1U) == 0 && param_9 == 0) {
LAB_0034d1cc:
        (**(code **)(param_1 + 0x1c70))
                  (uVar10 * 4 + param_8 * uVar6 * 2 + param_7,param_8,param_2 + iVar7 * 8);
      }
      local_50 = local_50 + 1;
    } while (local_50 != 4);
  }
LAB_0034cda6:
  if (param_10 != (uint *)0x0) {
    *param_10 = *param_10 | uVar11 << ((param_3 & 0x3f) << 2);
  }
  return local_68;
code_r0x0034cfc2:
  uVar11 = 6;
  goto LAB_0034cda6;
LAB_0034d1b0:
  uVar11 = 3;
  goto LAB_0034cda6;
}
