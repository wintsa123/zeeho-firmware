// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000980f4、memcmp、strcmp、FUN_0002aef0、strlen，使用字符串 "SAE: No password available"，并访问全局量 LAB_00098974，根据条件分支处理。
// 名称：FUN_00098940
// 地址：0x98940
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00098940(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_2 + 0x124);
  iVar8 = *(int *)(param_1 + 8);
  if (*(int *)(iVar9 + 0x4c) == 0) {
    pcVar6 = (char *)0x0;
    bVar7 = 0;
LAB_00098974:
    if (param_5 == 0) {
      bVar7 = 0;
    }
    else if (param_5 - 0x7eU < 2) {
      bVar7 = 1;
    }
  }
  else {
    pcVar6 = *(char **)(*(int *)(iVar9 + 0x4c) + 0x88);
    bVar7 = *(byte *)(iVar9 + 0x4a) & 1;
    if ((pcVar6 == (char *)0x0) || (*(int *)(iVar8 + 0x574) == 3)) goto LAB_00098974;
    bVar7 = 1;
  }
  for (piVar5 = *(int **)(iVar8 + 0x57c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar3 = FUN_000980f4(piVar5 + 3);
    if ((iVar3 != 0) || (iVar3 = memcmp(piVar5 + 3,(void *)(param_2 + 8),6), iVar3 == 0)) {
      pcVar4 = (char *)piVar5[2];
      if (pcVar6 != (char *)0x0) {
        if (pcVar4 == (char *)0x0) goto LAB_000989d0;
        pcVar4 = (char *)strcmp(pcVar6,pcVar4);
      }
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)piVar5[1];
        iVar3 = piVar5[6];
        if (*(int *)(iVar8 + 0x584) << 0x1f < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = piVar5[7];
        }
        if (pcVar4 == (char *)0x0) goto LAB_0009898c;
        goto LAB_000989ea;
      }
    }
LAB_000989d0:
  }
  uVar1 = 0;
LAB_0009898c:
  pcVar4 = *(char **)(iVar8 + 0x124);
  iVar3 = *(int *)(iVar8 + 300);
  if (pcVar4 == (char *)0x0) {
LAB_00098996:
    pcVar6 = "SAE: No password available";
LAB_00098998:
    uVar1 = 2;
  }
  else {
LAB_000989ea:
    if (bVar7 != 0) {
      if (iVar3 != 0) {
        if ((param_4 != 0) &&
           (iVar8 = FUN_0002aef0(iVar9,iVar3,param_1 + 0x11,param_2 + 8,0,uVar1), iVar8 < 0))
        goto LAB_00098a10;
        goto LAB_00098af2;
      }
      goto LAB_00098996;
    }
    if (param_4 != 0) {
      sVar2 = strlen(pcVar4);
      iVar8 = FUN_0002ae88(param_1 + 0x11,param_2 + 8,pcVar4,sVar2,iVar9);
      if (-1 < iVar8) goto LAB_00098af2;
      pcVar6 = "SAE: Could not pick PWE";
      goto LAB_00098998;
    }
LAB_00098af2:
    if ((piVar5 == (int *)0x0) || (piVar5[5] == 0)) {
LAB_00098a40:
      if (pcVar6 == (char *)0x0) {
        iVar8 = 0x701;
      }
      else {
        sVar2 = strlen(pcVar6);
        iVar8 = sVar2 + 0x704;
      }
      iVar8 = FUN_00020e90(iVar8);
      if (iVar8 != 0) {
        iVar9 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
        uVar1 = 0;
        if (iVar9 != 0) {
          uVar1 = *(undefined4 *)(iVar9 + 0x84);
        }
        iVar9 = FUN_0002b366(*(int *)(param_2 + 0x124),iVar8,uVar1,pcVar6);
        if (-1 < iVar9) {
          uVar1 = 0;
          if (*(int *)(*(int *)(param_2 + 0x124) + 0x4c) != 0) {
            bVar7 = *(byte *)(*(int *)(param_2 + 0x124) + 0x4a);
            if ((int)((uint)bVar7 << 0x1e) < 0) {
              uVar1 = 0x7f;
            }
            else if ((bVar7 & 1) == 0) {
              uVar1 = 0;
            }
            else {
              uVar1 = 0x7e;
            }
          }
          uVar1 = FUN_00098868(param_1,param_2 + 8,param_3,3,1,uVar1,*(undefined4 *)(iVar8 + 8),
                               *(undefined4 *)(iVar8 + 4),"sae-send-commit");
          FUN_00020f40(iVar8);
          return uVar1;
        }
        FUN_00020f40(iVar8);
      }
      goto LAB_00098a10;
    }
    iVar8 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0x8c) = piVar5[5];
      goto LAB_00098a40;
    }
    pcVar6 = "SAE: No temporary data allocated - cannot store VLAN ID";
    uVar1 = 3;
  }
  FUN_000204c8(uVar1,pcVar6);
LAB_00098a10:
  iVar8 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c);
  if (iVar8 == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(iVar8 + 0x88) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x7b;
  }
  return uVar1;
}
