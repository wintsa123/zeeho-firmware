// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67b4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e67db4
// 地址：0x2e67db4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67db4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  iVar3 = *(int *)(param_1 + 0x14);
  puVar2 = *(undefined4 **)(iVar3 + 0x10);
  if (*(int *)(iVar3 + 0x20) == 0) {
    iVar1 = -0x16;
  }
  else if (puVar2[0x3c] == 0) {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    uVar7 = param_2[4];
    uVar8 = param_2[5];
    uVar9 = param_2[6];
    uVar10 = param_2[7];
    uVar11 = param_2[8];
    uVar12 = param_2[9];
    *puVar2 = *param_2;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    puVar2[5] = uVar8;
    puVar2[6] = uVar9;
    puVar2[7] = uVar10;
    puVar2[8] = uVar11;
    puVar2[9] = uVar12;
    uVar4 = param_2[0xb];
    uVar5 = param_2[0xc];
    uVar6 = param_2[0xd];
    uVar7 = param_2[0xe];
    uVar8 = param_2[0xf];
    uVar9 = param_2[0x10];
    uVar10 = param_2[0x11];
    uVar11 = param_2[0x12];
    uVar12 = param_2[0x13];
    puVar2[10] = param_2[10];
    puVar2[0xb] = uVar4;
    puVar2[0xc] = uVar5;
    puVar2[0xd] = uVar6;
    puVar2[0xe] = uVar7;
    puVar2[0xf] = uVar8;
    puVar2[0x10] = uVar9;
    puVar2[0x11] = uVar10;
    puVar2[0x12] = uVar11;
    puVar2[0x13] = uVar12;
    uVar4 = param_2[0x15];
    puVar2[0x14] = param_2[0x14];
    puVar2[0x15] = uVar4;
    puVar2[0x3a] = *(undefined4 *)(iVar3 + 0x28);
    puVar2[0x3b] = param_2[0x15];
    if ((*(int *)(iVar3 + 0x18) == 0) || (iVar1 = FUN_ram_02e67b4c(iVar3), iVar1 == 0)) {
      puVar2[0x3c] = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
