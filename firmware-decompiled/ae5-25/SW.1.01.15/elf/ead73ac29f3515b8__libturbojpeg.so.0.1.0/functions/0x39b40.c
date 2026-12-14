// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039888、FUN_0004e700、FUN_0003be20，操作全局量 LAB_00039c5e、DAT_00050728，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039b40
// 地址：0x39b40
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00039b40(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  int *local_2c;

  iVar5 = param_1[0x73];
  iVar2 = param_1[0x16];
  uVar1 = *(undefined4 *)(iVar5 + 0x10);
  param_1[0x21] = *(undefined4 *)(iVar5 + 0x14);
  param_1[0x22] = uVar1;
  if (iVar2 == 1) {
    if (param_1[0x1e] == 3) {
      uVar1 = 0x39a6d;
    }
    else {
      uVar1 = 0x3a0d9;
    }
    *(undefined4 *)(iVar5 + 4) = uVar1;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    if (*(int *)(iVar5 + 0x1c) == 0) {
      FUN_00039888(param_1);
    }
    if ((*(int *)(iVar5 + 0x34) == 0) && (iVar2 = param_1[0x1e], 0 < iVar2)) {
      iVar9 = param_1[0x73];
      iVar5 = 0;
      piVar11 = (int *)(iVar9 + 0x20);
      do {
        iVar3 = *piVar11;
        if (iVar5 == 0) {
LAB_00039c5e:
          local_2c = (int *)(**(code **)param_1[1])(param_1,1,0x400);
          pbVar10 = &DAT_00050728;
          iVar2 = (iVar3 + -1) * 0x200;
          piVar7 = local_2c;
          do {
            while( true ) {
              iVar4 = (uint)*pbVar10 * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              *piVar7 = iVar3;
              iVar4 = (uint)pbVar10[1] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[1] = iVar3;
              iVar4 = (uint)pbVar10[2] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[2] = iVar3;
              iVar4 = (uint)pbVar10[3] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[3] = iVar3;
              iVar4 = (uint)pbVar10[4] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[4] = iVar3;
              iVar4 = (uint)pbVar10[5] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[5] = iVar3;
              iVar4 = (uint)pbVar10[6] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[6] = iVar3;
              iVar4 = (uint)pbVar10[7] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[7] = iVar3;
              iVar4 = (uint)pbVar10[8] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[8] = iVar3;
              iVar4 = (uint)pbVar10[9] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[9] = iVar3;
              iVar4 = (uint)pbVar10[10] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[10] = iVar3;
              iVar4 = (uint)pbVar10[0xb] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[0xb] = iVar3;
              iVar4 = (uint)pbVar10[0xc] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[0xc] = iVar3;
              iVar4 = (uint)pbVar10[0xd] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[0xd] = iVar3;
              iVar4 = (uint)pbVar10[0xe] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) {
                iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
                iVar3 = -iVar3;
              }
              else {
                iVar3 = FUN_0004e700(iVar3,iVar2);
              }
              piVar7[0xe] = iVar3;
              iVar4 = (uint)pbVar10[0xf] * -2 + 0xff;
              iVar3 = iVar4 * 0xff;
              if (iVar3 < 0) break;
              piVar8 = piVar7 + 0x10;
              iVar3 = FUN_0004e700(iVar3,iVar2);
              pbVar10 = pbVar10 + 0x10;
              piVar7[0xf] = iVar3;
              piVar7 = piVar8;
              if (piVar8 == local_2c + 0x100) goto LAB_00039dfc;
            }
            iVar3 = FUN_0004e700(iVar4 * -0xff,iVar2);
            piVar8 = piVar7 + 0x10;
            pbVar10 = pbVar10 + 0x10;
            piVar7[0xf] = -iVar3;
            piVar7 = piVar8;
          } while (local_2c + 0x100 != piVar8);
LAB_00039dfc:
          iVar2 = param_1[0x1e];
        }
        else {
          if (iVar3 == *(int *)(iVar9 + 0x20)) {
            iVar4 = 0;
          }
          else {
            if (iVar5 == 1) goto LAB_00039c5e;
            if (iVar3 == *(int *)(iVar9 + 0x24)) {
              iVar4 = 1;
            }
            else {
              if ((iVar5 != 3) || (iVar3 != *(int *)(iVar9 + 0x28))) goto LAB_00039c5e;
              iVar4 = 2;
            }
          }
          local_2c = *(int **)(iVar9 + iVar4 * 4 + 0x34);
          if (local_2c == (int *)0x0) goto LAB_00039c5e;
        }
        iVar5 = iVar5 + 1;
        piVar11[5] = (int)local_2c;
        piVar11 = piVar11 + 1;
      } while (iVar5 < iVar2);
    }
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(iVar5 + 0x54) = 0;
    *(undefined4 *)(iVar5 + 4) = 0x39f09;
    if (*(int *)(iVar5 + 0x44) == 0) {
      iVar2 = param_1[0x1c];
      if ((int)param_1[0x1e] < 1) {
        return;
      }
      iVar9 = 0;
      puVar6 = (undefined4 *)(iVar5 + 0x44);
      do {
        iVar9 = iVar9 + 1;
        uVar1 = (**(code **)(param_1[1] + 4))(param_1,1,(iVar2 + 2) * 2);
        iVar3 = param_1[0x1e];
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
      } while (iVar9 < iVar3);
    }
    else {
      iVar3 = param_1[0x1e];
    }
    iVar2 = param_1[0x1c];
    if (0 < iVar3) {
      iVar9 = 0;
      puVar6 = (undefined4 *)(iVar5 + 0x44);
      do {
        FUN_0003be20(*puVar6,(iVar2 + 2) * 2);
        iVar9 = iVar9 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar9 < (int)param_1[0x1e]);
      return;
    }
  }
  else {
    if (iVar2 != 0) {
      param_1 = (undefined4 *)*param_1;
      param_1[5] = 0x30;
                    /* WARNING: Could not recover jumptable at 0x00039b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*param_1)();
      return;
    }
    if (param_1[0x1e] != 3) {
      *(undefined4 *)(iVar5 + 4) = 0x399a5;
      return;
    }
    *(undefined4 *)(iVar5 + 4) = 0x39a0d;
  }
  return;
}
