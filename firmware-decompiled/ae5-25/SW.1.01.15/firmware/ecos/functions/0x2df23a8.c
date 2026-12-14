// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df23a8
// 地址：0x2df23a8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df23a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int local_50 [8];

  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9dc) * 0x5e8;
    iVar3 = *(int *)(iVar1 + 100);
    iVar4 = *(int *)(iVar1 + 0xb4);
    *(int *)(param_1 + 0x990) = iVar1;
    piVar6 = (int *)(iVar1 + 0x38);
    iVar3 = iVar3 + -1;
    uVar5 = iVar4 - 1;
    uVar8 = 3;
    uVar2 = 2;
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9e0) * 0x5e8;
    iVar3 = *(int *)(iVar1 + 100);
    iVar4 = *(int *)(iVar1 + 0xb4);
    *(int *)(param_1 + 0x994) = iVar1;
    piVar6 = (int *)(iVar1 + 0x38);
    iVar3 = iVar3 + -1;
    uVar5 = iVar4 - 1;
    uVar8 = 0x13;
    uVar2 = 0x12;
  }
  else if (param_2 == 3) {
    iVar1 = *(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9e4) * 0x608;
    iVar3 = *(int *)(iVar1 + 0x44);
    iVar4 = *(int *)(iVar1 + 0x94);
    *(int *)(param_1 + 0x998) = iVar1;
    piVar6 = (int *)(iVar1 + 0x18);
    iVar3 = iVar3 + -1;
    uVar5 = iVar4 - 1;
    uVar8 = 0x23;
    uVar2 = 0x22;
  }
  else if (param_2 == 4) {
    iVar1 = *(int *)(param_1 + 0x2b4) + *(int *)(param_1 + 0x9e8) * 0x5c0;
    iVar3 = *(int *)(iVar1 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x8c);
    *(int *)(param_1 + 0x99c) = iVar1;
    piVar6 = (int *)(iVar1 + 0x10);
    iVar3 = iVar3 + -1;
    uVar5 = iVar4 - 1;
    uVar8 = 0x33;
    uVar2 = 0x32;
  }
  else {
    if (param_2 != 5) {
      return 0;
    }
    piVar6 = (int *)(*(int *)(param_1 + 0x2b8) + *(int *)(param_1 + 0x9ec) * 0x5a8);
    iVar3 = piVar6[0xb];
    iVar1 = piVar6[0x1f];
    *(int **)(param_1 + 0x9a0) = piVar6;
    iVar3 = iVar3 + -1;
    uVar5 = iVar1 - 1;
    uVar8 = 0x43;
    uVar2 = 0x42;
  }
  iVar3 = FUN_ram_02df00d8(param_1,uVar2,iVar3,local_50 + 2);
  if (iVar3 == 2) {
    return -1;
  }
  iVar3 = 0;
  uVar7 = (1 - local_50[4]) + uVar5;
  do {
    if (uVar5 < uVar7) {
      return iVar3;
    }
    if (*piVar6 == 0) {
      iVar1 = FUN_ram_02df00d8(param_1,uVar8,uVar7,local_50);
      if (iVar1 == 2) {
        return -1;
      }
    }
    else {
      local_50[1] = 0;
      local_50[0] = *piVar6;
    }
    uVar7 = uVar7 + 1;
    iVar3 = iVar3 + local_50[0];
  } while( true );
}
