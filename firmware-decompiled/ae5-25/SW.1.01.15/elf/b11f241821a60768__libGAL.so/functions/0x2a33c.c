// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcsRECT_Rotate、FUN_0002a214，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a33c
// 地址：0x2a33c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002a33c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                uint *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar10 = *param_7;
  uVar3 = param_7[1];
  uVar6 = *(uint *)(param_2 + 0x820);
  if ((int)*(uint *)(param_2 + 0x820) < (int)uVar10) {
    uVar6 = uVar10;
  }
  local_34 = *(uint *)(param_2 + 0x824);
  if ((int)*(uint *)(param_2 + 0x824) < (int)uVar3) {
    local_34 = uVar3;
  }
  local_30 = param_7[2];
  if ((int)*(uint *)(param_2 + 0x828) <= (int)param_7[2]) {
    local_30 = *(uint *)(param_2 + 0x828);
  }
  uVar7 = param_7[3];
  if ((int)*(uint *)(param_2 + 0x82c) <= (int)param_7[3]) {
    uVar7 = *(uint *)(param_2 + 0x82c);
  }
  param_5 = param_5 + uVar6;
  local_44 = param_6 + local_34;
  if (*(int *)(param_2 + 0x830) == 0) {
    param_5 = param_5 - uVar10;
    local_44 = local_44 - uVar3;
  }
  iVar4 = *(int *)(param_2 + 0x814);
  local_40 = (local_30 - uVar6) + param_5;
  local_3c = (uVar7 - local_34) + local_44;
  if (iVar4 == 4) {
    iVar5 = param_1[0x58c];
    iVar11 = param_1[0x58d];
    local_38 = iVar5 - local_30;
    local_30 = iVar5 - uVar6;
  }
  else {
    local_38 = uVar6;
    if (iVar4 == 5) {
      iVar11 = param_1[0x58d];
      iVar5 = param_1[0x58c];
      local_2c = iVar11 - local_34;
      local_34 = iVar11 - uVar7;
      iVar9 = *(int *)(param_2 + 0x810);
      goto joined_r0x0002a3d6;
    }
    iVar5 = param_1[0x58c];
    iVar11 = param_1[0x58d];
  }
  iVar9 = *(int *)(param_2 + 0x810);
  local_2c = uVar7;
joined_r0x0002a3d6:
  if (iVar9 == 4) {
    local_48 = param_1[*param_1 * 0xb0 + 0xc] - local_40;
    local_40 = param_1[*param_1 * 0xb0 + 0xc] - param_5;
  }
  else {
    local_48 = param_5;
    if (iVar9 == 5) {
      iVar9 = param_1[*param_1 * 0xb0 + 0xd] - local_3c;
      local_3c = param_1[*param_1 * 0xb0 + 0xd] - local_44;
      local_44 = iVar9;
    }
  }
  iVar4 = gcsRECT_Rotate(&local_38,iVar4,param_1[0x591],iVar5,iVar11);
  if (iVar4 == 0) {
    iVar4 = *param_1;
    iVar11 = gcsRECT_Rotate(&local_48,*(undefined4 *)(param_2 + 0x810),param_1[iVar4 * 0xb0 + 0x11],
                            param_1[iVar4 * 0xb0 + 0xc],param_1[iVar4 * 0xb0 + 0xd]);
    uVar10 = local_30;
    uVar3 = local_34;
    uVar6 = local_38;
    iVar5 = local_44;
    iVar4 = local_48;
    if (iVar11 == 0) {
      if (param_3 == 1) {
        uVar7 = local_30 + 0xf & 0xfffffff0;
        uVar8 = uVar7 - (local_38 & 0xfffffff0);
        uVar3 = uVar8 + 0xf & (int)uVar8 >> 0x20;
        if (uVar7 < (local_38 & 0xfffffff0)) {
          uVar3 = uVar8;
        }
        iVar5 = (int)uVar3 >> 4;
        if (0xf < (int)uVar8) {
          iVar9 = local_38 + local_40;
          iVar11 = 0;
          do {
            if (iVar4 < (int)uVar6) {
              local_38 = local_30 - 0x10 & 0xfffffff0;
              if ((int)local_38 < (int)uVar6) {
                local_38 = uVar6;
              }
            }
            else {
              local_30 = local_38 + 0x10 & 0xfffffff0;
              if ((int)uVar10 <= (int)local_30) {
                local_30 = uVar10;
              }
            }
            local_48 = (local_38 - uVar6) + iVar4;
            local_40 = (local_48 + local_30) - local_38;
            if (param_1[*param_1 * 0xb0 + 0xb0] != 0) {
              local_48 = iVar9 - local_30;
              local_40 = iVar9 - local_38;
            }
            iVar5 = iVar5 + -1;
            iVar2 = FUN_0002a214(param_2 + 0x844,param_4 + iVar11 * 4,&local_48,&local_38);
            iVar11 = iVar11 + iVar2;
            if (iVar4 < (int)uVar6) {
              local_30 = local_38;
            }
            local_38 = local_30;
          } while (0 < iVar5);
          return iVar11;
        }
      }
      else {
        iVar4 = local_2c - local_34;
        bVar1 = local_44 < (int)local_34;
        if (0 < iVar4) {
          uVar6 = param_1[*param_1 * 0xb0 + 0xb1];
          iVar11 = 0;
          do {
            iVar4 = iVar4 + -1;
            if (iVar5 < (int)uVar3) {
              local_34 = local_2c - 1;
            }
            else {
              local_2c = local_34 + 1;
            }
            if (bVar1 == uVar6) {
              local_3c = local_44 + 1;
            }
            else {
              local_44 = local_3c + -1;
            }
            uVar12 = FUN_0002a214(param_2 + 0x844,param_4 + iVar11 * 4,&local_48);
            uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
            if (iVar5 < (int)uVar3) {
              uVar6 = local_2c;
            }
            iVar11 = iVar11 + (int)uVar12;
            if (iVar5 < (int)uVar3) {
              local_2c = uVar6 - 1;
            }
            else {
              local_34 = local_34 + 1;
            }
            uVar6 = param_1[*param_1 * 0xb0 + 0xb1];
            if (bVar1 == uVar6) {
              local_44 = local_44 + 1;
            }
            else {
              local_3c = local_3c + -1;
            }
          } while (iVar4 != 0);
          return iVar11;
        }
      }
    }
  }
  return 0;
}
