// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df1022、FUN_ram_02df00d8、FUN_ram_02e6869e，使用字符串 "ERROR!!! , sample size accm is large than chu…"，并访问全局量 LAB_ram_02df12d6，根据条件分支处理。
// 名称：FUN_ram_02df11d8
// 地址：0x2df11d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02df11d8(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                int param_7,undefined4 param_8,uint param_9,uint param_10,uint *param_11)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_48;
  uint local_44;
  int local_40 [4];

  local_48 = param_9;
  local_44 = param_10;
  param_2 = param_2 & 0xf;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  if (param_2 == 1) {
    iVar5 = *(int *)(param_1 + 0x2a8) + param_3 * 0x5e8;
    uVar7 = *(undefined4 *)(param_1 + 0x9dc);
    *(int *)(param_1 + 0x990) = iVar5;
    *(int *)(param_1 + 0x9dc) = param_3;
    piVar6 = (int *)(iVar5 + 0x38);
    uVar9 = 4;
    uVar10 = 3;
  }
  else if (param_2 == 2) {
    iVar5 = *(int *)(param_1 + 0x2ac) + param_3 * 0x5e8;
    uVar7 = *(undefined4 *)(param_1 + 0x9e0);
    *(int *)(param_1 + 0x994) = iVar5;
    *(int *)(param_1 + 0x9e0) = param_3;
    piVar6 = (int *)(iVar5 + 0x38);
    uVar9 = 0x14;
    uVar10 = 0x13;
  }
  else if (param_2 == 3) {
    iVar5 = *(int *)(param_1 + 0x2b0) + param_3 * 0x608;
    uVar7 = *(undefined4 *)(param_1 + 0x9e4);
    *(int *)(param_1 + 0x998) = iVar5;
    *(int *)(param_1 + 0x9e4) = param_3;
    piVar6 = (int *)(iVar5 + 0x18);
    uVar9 = 0x24;
    uVar10 = 0x23;
  }
  else {
    if (param_2 != 4) {
      return 0xc;
    }
    iVar5 = *(int *)(param_1 + 0x2b4) + param_3 * 0x5c0;
    uVar7 = *(undefined4 *)(param_1 + 0x9e8);
    *(int *)(param_1 + 0x99c) = iVar5;
    *(int *)(param_1 + 0x9e8) = param_3;
    piVar6 = (int *)(iVar5 + 0x10);
    uVar9 = 0x34;
    uVar10 = 0x33;
  }
  uVar2 = piVar6[0x22];
  uVar3 = param_7 + 1;
  iVar5 = FUN_ram_02df1022(param_1,param_2,param_3,uVar3,local_40 + 2);
  if (iVar5 == 2) {
LAB_ram_02df12d6:
    uVar7 = 2;
  }
  else {
    uVar8 = 0;
    for (uVar4 = local_40[2]; uVar1 = local_48, uVar4 <= (uint)local_40[3]; uVar4 = uVar4 + 1) {
      if (*piVar6 == 0) {
        iVar5 = FUN_ram_02df00d8(param_1,uVar10,uVar4 - 1,local_40);
        if (iVar5 == 2) goto LAB_ram_02df12d6;
      }
      else {
        local_40[1] = 0;
        local_40[0] = *piVar6;
      }
      uVar8 = uVar8 + local_40[0];
    }
    uVar4 = 0;
    if ((uint)local_40[2] <= (uint)local_40[3]) {
      uVar4 = (1 - local_40[2]) + local_40[3];
    }
    if (uVar3 < uVar2) {
      iVar5 = FUN_ram_02df00d8(param_1,uVar9,uVar3,&local_48);
      if (iVar5 == 2) goto LAB_ram_02df12d6;
      if ((local_44 < param_6) || ((param_6 == local_44 && (local_48 < param_5)))) {
        param_5 = local_48 - uVar1;
      }
      else {
        param_5 = param_5 - uVar1;
      }
      if (param_5 < uVar8) {
        FUN_ram_02e6869e("ERROR!!! , sample size accm is large than chunk size!!!\n");
      }
    }
    else {
      param_5 = param_5 - local_48;
    }
    *param_11 = uVar8;
    param_11[1] = 0;
    param_11[2] = param_5;
    param_11[3] = 0;
    param_11[4] = local_48;
    param_11[5] = local_44;
    param_11[6] = uVar4;
    param_11[7] = 0;
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0x9e0) = uVar7;
    }
    else {
      if (param_2 == 1) {
        *(undefined4 *)(param_1 + 0x9dc) = uVar7;
        return 1;
      }
      if (param_2 == 3) {
        *(undefined4 *)(param_1 + 0x9e4) = uVar7;
      }
      else if (param_2 == 4) {
        *(undefined4 *)(param_1 + 0x9e8) = uVar7;
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}
