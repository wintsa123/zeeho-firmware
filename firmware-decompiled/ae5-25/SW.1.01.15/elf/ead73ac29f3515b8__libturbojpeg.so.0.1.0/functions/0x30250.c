// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e700、FUN_0004a650、FUN_0004a690、FUN_0004a634、FUN_0004a674，操作全局量 LAB_0002f8b4_1、LAB_0002f9b0_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030250
// 地址：0x30250
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00030250(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_40;
  undefined4 *local_3c;
  code *local_2c;

  if (*(int *)(param_1[0x69] + 0x34) == 0) {
    local_3c = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
    param_1[0x71] = (int)local_3c;
    local_3c[2] = 0;
    *local_3c = &LAB_0002f8b4_1;
    local_3c[1] = 0x2f8c5;
  }
  else {
    local_3c = (undefined4 *)param_1[0x71];
  }
  if (param_1[0x4b] != 0) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x19;
    (*(code *)*puVar4)(param_1);
  }
  local_40 = param_1[0x13];
  if (local_40 != 0) {
    local_40 = (uint)(1 < param_1[0x4f]);
  }
  iVar7 = param_1[0x36];
  if (0 < param_1[9]) {
    local_2c = FUN_0002ff08 + 1;
    puVar4 = local_3c + 3;
    puVar9 = local_3c + 0x23;
    do {
      iVar10 = *(int *)(iVar7 + 0x24);
      iVar3 = param_1[0x4f];
      iVar11 = *(int *)(iVar7 + 8);
      iVar1 = FUN_0004e700(*(int *)(iVar7 + 0xc) * iVar10);
      iVar5 = param_1[0x4d];
      iVar12 = param_1[0x4e];
      puVar4[0x16] = iVar1;
      if (*(int *)(iVar7 + 0x30) == 0) {
        puVar4[10] = &LAB_0002f9b0_1;
      }
      else {
        iVar3 = FUN_0004e700(iVar10 * iVar11,iVar3);
        if (iVar3 == iVar5 && iVar1 == iVar12) {
          puVar4[10] = &LAB_0002f9ac_1;
        }
        else {
          if (iVar5 == iVar3 * 2) {
            if (iVar1 == iVar12) {
              if ((local_40 == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
                iVar1 = FUN_0004a650();
                if (iVar1 == 0) {
                  puVar4[10] = 0x2f9b9;
                }
                else {
                  puVar4[10] = &DAT_0004a671;
                }
              }
              else {
                iVar1 = FUN_0004a690();
                if (iVar1 == 0) {
                  puVar4[10] = 0x2fb31;
                }
                else {
                  puVar4[10] = &LAB_0004a6b8_1;
                }
              }
            }
            else {
              if (iVar12 != iVar1 * 2) goto LAB_00030348;
              if ((local_40 == 0) || (*(uint *)(iVar7 + 0x28) < 3)) {
                iVar1 = FUN_0004a634();
                if (iVar1 == 0) {
                  puVar4[10] = &LAB_000300b4_1;
                }
                else {
                  puVar4[10] = &DAT_0004a66d;
                }
              }
              else {
                iVar1 = FUN_0004a674();
                pcVar8 = local_2c;
                if (iVar1 != 0) {
                  pcVar8 = (code *)&DAT_0004a6b5;
                }
                puVar4[10] = pcVar8;
                local_3c[2] = 1;
              }
            }
          }
          else {
LAB_00030348:
            uVar13 = FUN_0004e994(iVar5,iVar3);
            iVar5 = (int)uVar13;
            if ((int)((ulonglong)uVar13 >> 0x20) == 0) {
              uVar14 = FUN_0004e994(iVar12,iVar1);
              iVar5 = (int)uVar14;
              if ((int)((ulonglong)uVar14 >> 0x20) == 0) {
                puVar4[10] = 0x3001d;
                *(char *)puVar9 = (char)uVar13;
                *(char *)((int)puVar9 + 10) = (char)uVar14;
                goto LAB_00030370;
              }
            }
            puVar6 = (undefined4 *)*param_1;
            puVar6[5] = 0x26;
            (*(code *)*puVar6)(param_1);
          }
LAB_00030370:
          if (*(int *)(param_1[0x69] + 0x34) == 0) {
            pcVar8 = *(code **)(param_1[1] + 8);
            uVar2 = FUN_0003bddc(param_1[0x1c],param_1[0x4d]);
            uVar2 = (*pcVar8)(param_1,1,uVar2,param_1[0x4e],iVar5);
            *puVar4 = uVar2;
          }
        }
      }
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      iVar7 = iVar7 + 0x54;
      puVar4 = puVar4 + 1;
    } while ((-0x8c - (int)local_3c) + (int)puVar9 < param_1[9]);
  }
  return;
}
