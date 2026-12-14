// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d41426、FUN_ram_02d4138a、FUN_ram_02d412c0、FUN_ram_02d3e36c，操作全局量 LAB_ram_02d3ebd2、LAB_ram_02d3eba0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3e8a0
// 地址：0x2d3e8a0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d3e8a0(int *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                     int param_7,short param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_4c;
  undefined1 auStack_48 [4];
  short local_44;
  short local_40;
  int local_3c;
  uint local_38;
  int local_34;

  iVar2 = param_1[2];
  iVar7 = (int)*(short *)(*(int *)(iVar2 + 0x58) +
                         (param_1[3] + (param_7 + 1) * *(int *)(iVar2 + 8)) * 2);
  pbVar9 = (byte *)(*(int *)(iVar2 + 0x5c) + iVar7);
  iVar6 = (int)param_8;
  uVar1 = (uint)*pbVar9;
  local_4c = param_4;
  if (((param_7 == -1) || (param_4 <= (int)(pbVar9[uVar1] + 0xc))) || (param_3 < 3)) {
    iVar11 = 6;
    param_4 = param_4 + -1;
    uVar5 = 0;
    do {
      uVar3 = (int)(uVar5 + uVar1 + 1) >> 1;
      iVar11 = iVar11 + -1;
      if ((int)(uint)pbVar9[uVar3] < param_4) {
        uVar5 = uVar3;
      }
      else {
        uVar1 = uVar3;
      }
    } while (iVar11 != 0);
    uVar3 = 0xffffffff;
    if (uVar5 != 0) {
      uVar3 = (uint)pbVar9[uVar5];
    }
    if ((int)((uint)pbVar9[uVar1] - param_4) < (int)(param_4 - uVar3)) {
      uVar5 = uVar1;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(byte *)(*(int *)(iVar2 + 0x5c) + uVar5 + iVar7) + 1;
    }
    iVar7 = param_1[8];
    while( true ) {
      param_1[8] = iVar7 - iVar2;
      if (-1 < param_1[8]) break;
      if ((int)uVar5 < 1) {
        if (uVar5 == 0) goto LAB_ram_02d3ebd2;
        goto LAB_ram_02d3eba0;
      }
      iVar7 = param_1[8] + iVar2;
      uVar5 = uVar5 - 1;
      param_1[8] = iVar7;
      if (uVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = pbVar9[uVar5] + 1;
      }
    }
    if (uVar5 == 0) {
LAB_ram_02d3ebd2:
      uVar1 = 0;
      if (param_1[1] != 0) {
        uVar1 = (1 << (param_5 & 0x1f)) - 1;
        uVar5 = uVar1 & param_9;
        param_9 = uVar5;
        if (uVar5 == 0) {
          FUN_ram_02d10b6c(param_2,0,param_3 << 1);
          uVar1 = uVar5;
        }
        else {
          if (param_6 == 0) {
            for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
              iVar7 = param_1[10] * 0x19660d + 0x3c6ef35f;
              param_1[10] = iVar7;
              *(short *)(param_2 + iVar2 * 2) = (short)(iVar7 >> 0x14);
            }
          }
          else {
            for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
              uVar1 = param_1[10] * 0x19660d + 0x3c6ef35f;
              param_1[10] = uVar1;
              sVar4 = -4;
              if ((uVar1 & 0x8000) != 0) {
                sVar4 = 4;
              }
              *(short *)(param_2 + iVar2 * 2) = *(short *)(param_6 + iVar2 * 2) + sVar4;
            }
            uVar1 = uVar5;
          }
          FUN_ram_02d41426(param_2,param_3,iVar6,param_1[0xb]);
        }
      }
    }
    else {
      if (7 < (int)uVar5) {
        uVar5 = (uVar5 & 7) + 8 << (((int)uVar5 >> 3) - 1U & 0x1f);
      }
LAB_ram_02d3eba0:
      if (*param_1 == 0) {
        uVar1 = FUN_ram_02d4138a(param_2,param_3,uVar5,param_1[5],param_5,param_1[7],iVar6);
      }
      else {
        uVar1 = FUN_ram_02d412c0(param_2,param_3,uVar5,param_1[5],param_5,param_1[7],iVar6,
                                 param_1[1],param_1[0xb]);
      }
    }
  }
  else {
    param_3 = param_3 >> 1;
    iVar2 = param_2 + param_3 * 2;
    iVar7 = param_7 + -1;
    if (param_5 == 1) {
      param_9 = param_9 & 1 | param_9 << 1;
    }
    uVar5 = (int)(param_5 + 1) >> 1;
    FUN_ram_02d3e36c(param_1,auStack_48,param_2,iVar2,param_3,&local_4c,uVar5,param_5,iVar7,0,
                     &param_9);
    if ((1 < (int)param_5) && ((local_38 & 0x3fff) != 0)) {
      if ((int)local_38 < 0x2001) {
        local_3c = local_3c + ((param_3 << 3) >> (6U - param_7 & 0x1f));
        local_3c = local_3c * (uint)(local_3c < 0);
      }
      else {
        local_3c = local_3c - (local_3c >> (5U - param_7 & 0x1f));
      }
    }
    iVar11 = (local_4c - local_3c) / 2;
    uVar1 = iVar11 * (uint)(iVar11 < local_4c) | local_4c * (uint)(local_4c <= iVar11);
    iVar11 = uVar1 * (-1 < (int)uVar1);
    iVar8 = param_1[8] - local_34;
    iVar10 = local_4c - iVar11;
    param_1[8] = iVar8;
    if (param_6 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = param_6 + param_3 * 2;
    }
    if (iVar11 < iVar10) {
      iVar2 = FUN_ram_02d3e8a0(param_1,iVar2,param_3,iVar10,uVar5,iVar12,iVar7,
                               (int)(short)(iVar6 * local_40 + 0x4000 >> 0xf),
                               (int)param_9 >> (uVar5 & 0x1f));
      iVar10 = (param_1[8] - iVar8) + iVar10;
      if ((0x18 < iVar10) && (local_38 != 0x4000)) {
        iVar11 = iVar11 + iVar10 + -0x18;
      }
      uVar1 = FUN_ram_02d3e8a0(param_1,param_2,param_3,iVar11,uVar5,param_6,iVar7,
                               (int)(short)(iVar6 * local_44 + 0x4000 >> 0xf),param_9);
      uVar1 = uVar1 | iVar2 << ((int)param_5 >> 1 & 0x1fU);
    }
    else {
      uVar1 = FUN_ram_02d3e8a0(param_1,param_2,param_3,iVar11,uVar5,param_6,iVar7,
                               (int)(short)(iVar6 * local_44 + 0x4000 >> 0xf),param_9);
      iVar11 = iVar11 + (param_1[8] - iVar8);
      if ((0x18 < iVar11) && (local_38 != 0)) {
        iVar10 = iVar10 + iVar11 + -0x18;
      }
      iVar2 = FUN_ram_02d3e8a0(param_1,iVar2,param_3,iVar10,uVar5,iVar12,iVar7,
                               (int)(short)(iVar6 * local_40 + 0x4000 >> 0xf),
                               (int)param_9 >> (uVar5 & 0x1f));
      uVar1 = iVar2 << ((int)param_5 >> 1 & 0x1fU) | uVar1;
    }
  }
  return uVar1;
}
